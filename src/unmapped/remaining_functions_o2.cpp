// Functions of the engine that no other file has. The comment after each one is its address, then its symbol.
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct A0 { virtual void a(); char pad[72]; }; struct B0 { virtual void FUN_00409b10(); }; struct D0 : A0, B0 { virtual void FUN_00409b10(); };
void D0::FUN_00409b10() {} // 0x40a130 ?FUN_00409b10@D0@@W
struct A1 { virtual void a(); char pad[120]; }; struct B1 { virtual void FUN_00608e80(); }; struct D1 : A1, B1 { virtual void FUN_00608e80(); };
void D1::FUN_00608e80() {} // 0x60c480 ?FUN_00608e80@D1@@W
struct A2 { virtual void a(); char pad[104]; }; struct B2 { virtual ~B2(); }; struct D2 : A2, B2 { D2(); virtual ~D2(); };
D2::D2() {} // 0xb8f150 ??_ED2@@W
struct A3 { virtual void a(); char pad[104]; }; struct B3 { virtual ~B3(); }; struct D3 : A3, B3 { D3(); virtual ~D3(); };
D3::D3() {} // 0xb8ffe0 ??_ED3@@W
struct A4 { virtual void a(); char pad[104]; }; struct B4 { virtual ~B4(); }; struct D4 : A4, B4 { D4(); virtual ~D4(); };
D4::D4() {} // 0xb91670 ??_ED4@@W
struct A5 { virtual void a(); char pad[104]; }; struct B5 { virtual ~B5(); }; struct D5 : A5, B5 { D5(); virtual ~D5(); };
D5::D5() {} // 0xb94270 ??_ED5@@W
struct A6 { virtual void a(); char pad[8]; }; struct B6 { virtual ~B6(); }; struct D6 : A6, B6 { D6(); virtual ~D6(); };
D6::D6() {} // 0xe012c0 ??_ED6@@W
struct A7 { virtual void a(); char pad[12]; }; struct B7 { virtual ~B7(); }; struct D7 : A7, B7 { D7(); virtual ~D7(); };
D7::D7() {} // 0xe012d0 ??_ED7@@W
struct A8 { virtual void a(); char pad[12]; }; struct B8 { virtual ~B8(); }; struct D8 : A8, B8 { D8(); virtual ~D8(); };
D8::D8() {} // 0xe3dc40 ??_ED8@@W
struct Object { void FUN_00a7b7d0(); void F_00a817a0(); };
void Object::F_00a817a0() { FUN_00a7b7d0(); } // 0xa817a0
struct String_ { void FUN_00cb0c10(); };
struct Handle { int pad[3]; String_ name; void F_00e2df10(); };
void Handle::F_00e2df10() { name.FUN_00cb0c10(); } // 0xe2df10
void F_00d96520() {} // 0xd96520
void F_00dfddb0() {} // 0xdfddb0
void F_00e2abe0() {} // 0xe2abe0
void F_00e5cef0() {} // 0xe5cef0
unsigned int FUN_00aa8610(const void*, unsigned int, unsigned int, void*); unsigned int FUN_00aa8660(const void*, unsigned int, unsigned int, void*);
struct File
{
    char head[0x10]; unsigned int size; unsigned int end; unsigned int at; unsigned int place; char* buffer; void* file; int other; bool good;
    bool FUN_00aa15a0(); unsigned int F_00aa1750(void* to, unsigned int count); unsigned int F_00aa1810(const void* from, unsigned int count);
};
unsigned int File::F_00aa1810(const void* from, unsigned int count)
{
    if (good)
    {
        unsigned int left = size - at;
        unsigned int total = 0;
        if (count > left)
        {
            if (left > 0) { memmove(buffer + at, from, left); from = (const char*)from + left; count -= left; total = left; at = size; }
            if (!FUN_00aa15a0()) return 0;
            if (count >= size) return FUN_00aa8660(from, 1, count, file) + total;
        }
        memmove(buffer + at, from, count);
        at += count;
        return total + count;
    }
    return 0;
} // 0xaa1810
struct Counted { virtual void v0(); virtual void Delete(); void Release() { if (!InterlockedDecrement(&count)) Delete(); } volatile long count; };
struct Pointer { Pointer(); ~Pointer() { if (p) p->Release(); } Counted* p; };
void use_pointers() { static Pointer g_011f36a4; static Pointer g_011f36d4; static Pointer g_011f3f40; static Pointer g_011f5e7c; static Pointer g_011f5e74; static Pointer g_011f6004; static Pointer g_012024f8; }
// 0xfdad30 ??__Fg_011f36a4
// 0xfdada0 ??__Fg_011f36d4
// 0xfdae10 ??__Fg_011f3f40
// 0xfdb110 ??__Fg_011f5e7c
// 0xfdb140 ??__Fg_011f5e74
// 0xfdb230 ??__Fg_011f6004
// 0xfdd3b0 ??__Fg_012024f8
extern const char* g_0109b220;
struct FixedString { FixedString(); ~FixedString() { if (p != g_0109b220) InterlockedDecrement((volatile long*)(p - 8)); } const char* p; };
void use_strings() { static FixedString g_011f36c4; static FixedString g_011f36cc; }
// 0xfdad60 ??__Fg_011f36c4
// 0xfdad80 ??__Fg_011f36cc
struct B_00000000_00b7fbe0 { B_00000000_00b7fbe0(); ~B_00000000_00b7fbe0(); int d; }; struct B_00000000_00b60420 { B_00000000_00b60420(); ~B_00000000_00b60420(); int d; };
void use_maps() { static B_00000000_00b7fbe0 g_011f9f08; static B_00000000_00b60420 g_011f9f1c; }
// 0xfdcc80 ??__Fg_011f9f08
// 0xfdcc90 ??__Fg_011f9f1c
struct B_00000000_00cbf1a0 { B_00000000_00cbf1a0(); virtual ~B_00000000_00cbf1a0(); }; struct Malloc : B_00000000_00cbf1a0 { Malloc(); virtual ~Malloc() {} };
void use_malloc() { static Malloc g_01267b54; } // 0xfddd40 ??__Fg_01267b54
struct Empty { Empty(); virtual ~Empty() {} };
void use_empty() { static Empty g_012687fc; static Empty g_01269b78; }
// 0xfde280 ??__Fg_012687fc
// 0xfde2a0 ??__Fg_01269b78
struct Beam { char pad[0x60]; int count; void Release() { count--; if (count == 0) FUN_00e7ecd0(); } void FUN_00e7ecd0(); };
struct BeamPointer { BeamPointer(); ~BeamPointer() { if (p) p->Release(); } Beam* p; };
void use_beam() { static BeamPointer g_0126f730; } // 0xfde350 ??__Fg_0126f730
