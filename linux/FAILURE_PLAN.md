# Linux compile-failure plan (one bucket at a time)

Status baseline (last completed survey, `linux/out/survey/summary.txt`):
- `units=2988 failed=427` (2561 compile)
- Build inputs are generated only: `linux/gen.sh` -> `linux/out/gen/` (never edit `src/`/`include/` reference tree).
- Survey command: `./linux/survey.sh` (self-reexecs into nix shell, locked, writes `linux/out/survey/summary.txt` + `errors.txt`).

## Rules
- Fix one bucket at a time; after each bucket run `./linux/gen.sh && ./linux/survey.sh` once and record delta.
- Only touch Linux-port plumbing (`linux/include/`, `linux/shim/`, `linux/tools/`, `linux/*.sh`, docs). No reference-source edits.
- Prefer compat/tooling fixes that remove a whole error class. Do not hand-patch generated files except throwaway inspection.
- If a fix regresses unit count badly, revert that fix before trying the next bucket.

## Buckets (in order)

1. **Allocator placement `operator new` mismatches** (~29 "no matching function for call to 'operator new'", plus related redefs)
   - Inspect representative logs from `linux/out/survey/errors.txt`.
   - Adjust shim in `linux/include/fnv_compat.h` (allocator placement forms only; avoid std `new(void*)` / `align_val_t` conflicts).
   - Confirm no global regression like the previous dependent-return-type break.

2. **`operator new/delete` definition/redefinition/noexcept shape** (~11 redefinition / missing exception spec cases)
   - Fix in `linux/tools/msvc-sites.py` (normalize decl/def, drop conflicting duplicates, keep signatures clang-acceptable).
   - Re-survey; verify no new mass parse break.

3. **SIMD/intrinsic ambiguity and LocalM128 conflicts** (~20 `_mm_mul_ps` ambiguous, `LocalM128`/`__m128` conversion leftovers)
   - Inspect remaining conflicting decl patterns in generated units.
   - Extend `linux/tools/msvc-sites.py` stripping/normalization; only where safe.
   - Keep `linux/include/xmmintrin.h` / compat consistent.

4. **`char16_t`/`char32_t` libstdc++ fallout (contained set)**
   - Current errors: static assert / string_view / literal operator param / conversion noise.
   - Decide narrow fix: adjust placeholder in `linux/include/fnv_compat.h` or suppress/avoid `<string>`-triggered paths in generated units via tool rewrite.
   - Goal: remove this bucket without reintroducing the 2988-unit trait-redefinition regression.

5. **Havok allocator/router decomp-shape mismatches**
   - `hkMemoryAllocator` (`ReturnMemory`/`AllocateMemoryBlock`/`ReleaseBlock`), `hkMemoryRouter` (`get`/`m_pStreamAllocator`/`unk00`), `hkMemoryRouter_getInstance` linkage/noexcept.
   - Inspect affected generated headers/units; fix via targeted compat declarations or msvc-sites normalization, not reference source.

6. **Win32/CRT signature mismatches**
   - `GetProcAddress`, `QueryPerformance*` (already loosened), file/stdio shape conflicts, fd_set/timeval conflicts from decomp units.
   - Add minimal shims/typedef guards in `linux/include/` only when they remove a real bucket.

7. **Decomp syntax/type noise (last)**
   - `expected expression` / `expected ')'` / incomplete types / ambiguous overloads / bad linkage.
   - Handle only patterns with clear safe rewrite; leave true decomp reconstruction noise for later/manual triage.

## Progress log
- 2026-12-22: scripts hardened (`gen.sh`/`survey.sh`/`build.sh` lock+reexec+summary). Regression from accidental `linux/include` revert repaired. Baseline restored to 427 failing.
- 2026-12-22: variadic allocator `operator new` shim + char16_t trivial-default/constexpr fix landed; survey rerun complete: still `failed=427` (char16_t static_assert/string_view fallout removed; remaining 10-unit char16_t literal/conversion noise remains). Next: bucket 1 (`operator new` mismatches), one bucket only.
- 2026-12-22: bad targeted-noexcept regex regressed to 849; reverted. Recovery survey: **failed=418** (2569 compile, +9 vs 427 baseline). Kept safe fixes: rvalue/void*tag allocator-new shim, SAL+global `LocalM128`, `__m128i/__m128d` intrin-union removal, broader `_mm_*` decl stripping, GetProcAddress/FormatMessageA/LocalFree compat.
- 2026-12-22 (queued, pending next survey): bucket 3/2 follow-ups in `linux/tools/msvc-sites.py`: strip `FloatHardware::` prefixes, remove one-line `extern "C" { ... _mm_* ... }` blocks, normalize `ResizeAudioStream` decls to `noexcept` (specific pattern only).
- 2026-12-23: bad `fnvc_adapt::hkMemoryRouter_getInstance()` -> `(&hkMemoryRouter_getInstance())` rewrite regressed to 416; reverted. Recovery: **failed=409**.
- 2026-12-23: tried removing `fnvc_adapt::` prefix only (no address-of) + undef `_tolower/_toupper` macros. Survey regressed to **failed=417** (hkMemoryRouter pointer/ref mismatches increased). Reverted namespace strip; kept `_tolower/_toupper` undef in compat. Recovery survey pending.
- 2026-12-28: shim↔header signature alignment (`QueryPerformanceCounter/Frequency`, `GetProcAddress` all `void*`-based in api.h + thread.cpp) so both the shim and the units compile. `_msize`/`strtok_s`/`fopen_s` declared + implemented.
- 2026-12-28: `msvc-sites.py` gained `strip_global_math` (abs/floor/cos/sin/sqrt/fabs/fmod restatements dropped at global scope and top-level `namespace std` only; comments/strings blanked before brace counting; `extern "C++"` counts as global). Nested `unit::std` blocks keep their decls (they are that scope's only copy); empty nested `namespace std {}` blocks are dropped (MSVC falls through to ::std, clang does not). Probe: 12/14 abs-only units + floor/cos units compile.
- 2026-12-28: `split_operator_definitions` no longer drops global custom placement-new definitions (`(size_t, unsigned int)` etc.); only genuine `<new>` duplicates (deletes, usual one-arg new, void* placement args) are dropped. Their second parameter is renamed `unsigned int` -> `unsigned long` ((void*, unsigned int) is the usual sized delete, which clang refuses as a placement deallocator) and `fnv_compat.h` ships no-op `operator delete(void*, unsigned long)`/`[]` forms (MSVC C4291 parity). `_ULARGE_INTEGER` rename aliases (`FNV64_ULARGE_INTEGER_Unused`, `Shared_ULARGE_INTEGER`) declared in compat. `const void* X[];` tentative declarations become `extern`. `((Pt&)((PtOp*)...)->operator-(...)` rvalue casts rewritten to `fnv_as<Pt>(...)`.
- 2026-12-28: direct `operator delete(p, <int literal>)` calls cast their literal to `(size_t)` so the sized delete wins again (the (void*, unsigned long) placement delete made both candidates equal rank; 109-unit ambiguity bucket). Survey after the batch: **failed=260** (was 308). Remaining top buckets: BSSimpleList ambiguity (12), TESFile incomplete (12), operator-new forms (11), fd_set fd_count/fd_array (14), int->bad_alloc casts (13), CreateThread conflicts (6).
