// Functions of the game that no other file has. The comment after each one is its address, then its symbol.
#include <string.h>
#include <windows.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void* FUN_00ec44d0(void*, const void*, unsigned int);
void* F_00401460(void* a0, const void* a1, unsigned int a2) { return FUN_00ec44d0(a0, a1, a2); } // 0x401460
int FUN_00ec6bd2(char*, unsigned int, const char*);
int F_00406d50(char* a0, unsigned int a1, const char* a2) { return FUN_00ec6bd2(a0, a1, a2); } // 0x406d50
int FUN_00ec7ec0(const char*, const char*, unsigned int);
int F_004564f0(const char* a0, const char* a1, unsigned int a2) { return FUN_00ec7ec0(a0, a1, a2); } // 0x4564f0
int FUN_00ec7f1e(const char*, char*, unsigned int, char*, unsigned int, char*, unsigned int, char*, unsigned int);
int F_00462d40(const char* a0, char* a1, unsigned int a2, char* a3, unsigned int a4, char* a5, unsigned int a6, char* a7, unsigned int a8) { return FUN_00ec7f1e(a0, a1, a2, a3, a4, a5, a6, a7, a8); } // 0x462d40
int FUN_00ec858a(const char*, const char*);
int F_0046fd30(const char* a0, const char* a1) { return FUN_00ec858a(a0, a1); } // 0x46fd30
char* FUN_00ec7750(const char*, const char*);
char* F_004812f0(const char* a0, const char* a1) { return FUN_00ec7750(a0, a1); } // 0x4812f0
int FUN_00ec7c66(void*, unsigned int, const void*, unsigned int);
int F_004b7580(void* a0, unsigned int a1, const void* a2, unsigned int a3) { return FUN_00ec7c66(a0, a1, a2, a3); } // 0x4b7580
float FUN_00406ce0(float);
float F_00406cc0(float a0) { return FUN_00406ce0(a0); } // 0x406cc0
float FUN_004e4450(float);
float F_004e4430(float a0) { return FUN_004e4450(a0); } // 0x4e4430
float FUN_004e4490(float);
float F_004e4470(float a0) { return FUN_004e4490(a0); } // 0x4e4470
float FUN_004f6e40(float);
float F_005dc270(float a0) { return FUN_004f6e40(a0); } // 0x5dc270
void FUN_00ec65a6(char*, unsigned int, const char*);
char* F_00404d80(char* to, unsigned int size, const char* from) { FUN_00ec65a6(to, size, from); return to; } // 0x404d80
double FUN_00eca060(double); double FUN_00eca190(double);
float F_004e44d0(float x) { return (float)FUN_00eca060(x); } // 0x4e44d0
float F_004f6e40(float x) { return (float)FUN_00eca190(x); } // 0x4f6e40 ?F_004f6e40
unsigned int F_0042f5a0(unsigned int a, unsigned int b) { return a < b ? a : b; } // 0x42f5a0
class TESForm { public: virtual void v0(); };
class BGSDehydrationStage : public TESForm { public: bool FUN_00485270(TESForm*); void* FUN_00500940(); bool F_00401480(TESForm* form); };
bool BGSDehydrationStage::F_00401480(TESForm* form)
{
    BGSDehydrationStage* other = dynamic_cast<BGSDehydrationStage*>(form);
    if (!other) return true;
    if (FUN_00485270(other)) return true;
    if (memcmp(FUN_00500940(), other->FUN_00500940(), 8)) return true;
    return false;
} // 0x401480
struct B_00000000_00405230 { virtual ~B_00000000_00405230(); };
struct F_00404da0 : B_00000000_00405230 { virtual ~F_00404da0(); };
F_00404da0::~F_00404da0() {} // 0x404da0 ??1F_00404da0
struct B_00000000_0042fe80 { B_00000000_0042fe80(); virtual ~B_00000000_0042fe80(); };
B_00000000_0042fe80::B_00000000_0042fe80() {} // 0x42f540 ??_GB_00000000_0042fe80
struct F_0042f570 { F_0042f570(); virtual void v(); void FUN_006b3eb0(int, int); };
F_0042f570::F_0042f570() { FUN_006b3eb0(0, 0); } // 0x42f570
void* FUN_00afe420(const char*, const char*, int, int);
struct L_ { void* F_00447300(const char* a, const char* b, int c); };
void* L_::F_00447300(const char* a, const char* b, int c) { return FUN_00afe420(a, b, 1, c); } // 0x447300
struct Collection { virtual void v0(); virtual void Add(void*); };
Collection* FUN_0044f560();
struct B_00404920_00404950 { B_00404920_00404950(const char*, int); virtual ~B_00404920_00404950(); int a; int b; };
struct F_0045cfe0 : B_00404920_00404950 { F_0045cfe0(const char* name, int value); virtual ~F_0045cfe0(); };
F_0045cfe0::F_0045cfe0(const char* name, int value) : B_00404920_00404950(name, value) { FUN_0044f560()->Add(this); } // 0x45cfe0
struct Model { int FUN_0048cee0(); const char* FUN_00408da0(); int data[3]; };
struct Armor { char pad[0x8c]; Model models[2]; const char* F_00481230(int i); };
const char* Armor::F_00481230(int i) { if (!models[i].FUN_0048cee0() && i == 1) i = 0; return models[i].FUN_00408da0(); } // 0x481230
struct Icon { int FUN_004812d0(); const char* FUN_0047a300(); int head; Model model; int F_004812d0(); };
struct Icons { char pad[0xa4]; Icon icons[2]; const char* F_00481280(int i); };
const char* Icons::F_00481280(int i) { if (!icons[i].FUN_004812d0() && i == 1) i = 0; return icons[i].FUN_0047a300(); } // 0x481280
int Icon::F_004812d0() { return model.FUN_0048cee0(); } // 0x4812d0 ?F_004812d0
bool FUN_00401500(); void FUN_00485990(unsigned int, void*, unsigned int);
struct Pair_ { void FUN_00462230(); int second; int first; };
struct Large { int FUN_0084e3a0(); }; struct Held { void FUN_0040e6c0(); };
struct Owner { int first; Large* items; Held* held; void F_00481310(); };
void Owner::F_00481310()
{
    Pair_ pair;
    pair.first = first;
    pair.second = items->FUN_0084e3a0();
    if (FUN_00401500()) pair.FUN_00462230();
    FUN_00485990(0x4f544e43, &pair, 8);
    if (FUN_00401500()) pair.FUN_00462230();
    if (held) held->FUN_0040e6c0();
} // 0x481310
struct Entry;
struct Node { Entry** FUN_006815c0(); Node* FUN_00726070(); bool FUN_005f65d0(Entry**); int data; };
struct Head { int head; };
struct Answer : Head, Node { bool F_004f6e60(Entry* item, bool deep, bool land); bool FUN_004f6e60(Entry* item, bool deep, bool land); };
struct Entry { virtual void v0(); virtual void* Land(); bool FUN_004f6f70(); Answer* FUN_005f36f0(); };
bool Answer::F_004f6e60(Entry* item, bool deep, bool land)
{
    if (!item) return false;
    if (FUN_005f65d0(&item)) return true;
    if (!deep && !land) return false;
    Node* node = this;
    while (node && *node->FUN_006815c0())
    {
        if (deep || (land && (*node->FUN_006815c0())->Land() && (*node->FUN_006815c0())->FUN_004f6f70()))
        {
            if ((*node->FUN_006815c0())->FUN_005f36f0()->FUN_004f6e60(item, deep, land)) return true;
        }
        node = node->FUN_00726070();
    }
    return false;
} // 0x4f6e60 ?F_004f6e60
struct Stage { int pad[7]; void* spell; void F_0050f9a0(void* s); };
void Stage::F_0050f9a0(void* s) { spell = s; } // 0x50f9a0
bool FUN_005accb0(void*, void*, void*, void*, void*, void*, void*, float*, int*);
float FUN_004b5510(float); float FUN_004e44b0(float); float FUN_005dc270(float); float FUN_004e4470(float); float FUN_005dc330(float); float FUN_0057dd70(float);
bool F_005dc0f0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!FUN_005accb0(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        if (value < -1.0) value = -1.0f;
        if (value > 1.0) value = 1.0f;
        *result = FUN_004b5510(value) * 57.2957763671875;
    }
    else
    {
        *result = FUN_004e44b0((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc0f0
bool F_005dc1b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!FUN_005accb0(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        if (value < -1.0) value = -1.0f;
        if (value > 1.0) value = 1.0f;
        *result = FUN_005dc270(value) * 57.2957763671875;
    }
    else
    {
        *result = FUN_004e4470((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc1b0
bool F_005dc290(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!FUN_005accb0(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        *result = FUN_005dc330(value) * 57.2957763671875;
    }
    else
    {
        *result = FUN_0057dd70((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc290

struct Process { void F_008d0420(int, int, int, int, int, int, int, int); };
void Process::F_008d0420(int, int, int, int, int, int, int, int) {} // 0x8d0420
struct Topic { int head; Node node; Node* F_008d0430(); };
Node* Topic::F_008d0430() { return node.FUN_00726070(); } // 0x8d0430
struct Pool { void FUN_00aa4060(void*); };
extern Pool g_011f6238;
struct Block { virtual void v0(); virtual void v1(); virtual int Size(int*, int); };
struct Heap { Heap(); virtual ~Heap() {} virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(int, int);
    static void operator delete(void* p) { g_011f6238.FUN_00aa4060(p); }
    int F_00aa7740(Block* block, int); int F_00aa7780(int* p, int); int F_00aa77b0(int size); int F_00aa7890(int); };
Heap::Heap() {} // 0xaa7840 ??_GHeap
int Heap::F_00aa7740(Block* block, int) { if (!block) return 0; int size = 0; return block->Size(&size, 4); } // 0xaa7740
int Heap::F_00aa7780(int* p, int) { int* head = p; head = head - 1; return *head; } // 0xaa7780
int Heap::F_00aa77b0(int size) { return v9(size, 0) + 4; } // 0xaa77b0
int Heap::F_00aa7890(int) { return 0; } // 0xaa7890
struct B_00000000_00aa74c0 { B_00000000_00aa74c0(); virtual ~B_00000000_00aa74c0(); static void operator delete(void* p) { g_011f6238.FUN_00aa4060(p); } };
B_00000000_00aa74c0::B_00000000_00aa74c0() {} // 0xaa77e0 ??_GB_00000000_00aa74c0
struct B_00aa8ca0_00aa8da0 { B_00aa8ca0_00aa8da0(unsigned int, unsigned int, const char*, unsigned int); virtual ~B_00aa8ca0_00aa8da0(); void FUN_00aa8dd0(); void FUN_00aa8ea0(); char data[0x20ec]; };
struct Fake : B_00aa8ca0_00aa8da0 { Fake(unsigned int, unsigned int, const char*, bool); virtual ~Fake(); bool own; bool closed; };
Fake::Fake(unsigned int a, unsigned int b, const char* name, bool c) : B_00aa8ca0_00aa8da0(a, b, name, 0x10000) { own = c; closed = false; FUN_00aa8dd0(); } // 0xaa78a0 ??0Fake
Fake::~Fake() { FUN_00aa8ea0(); closed = true; } // 0xaa7930 ??1Fake
struct Request { Request() : file(0), kind(0), buffer(0), state(0) {} void* file; int kind; int unused; const void* buffer; unsigned int size; int state; unsigned int result; };
void FUN_00aa8740(Request*);
unsigned int F_00aa8610(const void* buffer, unsigned int, unsigned int size, void* file) { Request r; r.kind = 2; r.file = file; r.buffer = buffer; r.size = size; FUN_00aa8740(&r); return r.result; } // 0xaa8610
unsigned int F_00aa8660(const void* buffer, unsigned int, unsigned int size, void* file) { Request r; r.kind = 3; r.file = file; r.buffer = buffer; r.size = size; FUN_00aa8740(&r); return r.result; } // 0xaa8660
struct B_00000000_00aea0d0 { ~B_00000000_00aea0d0(); int data; };
struct F_00ad7000 { virtual ~F_00ad7000(); int data[4]; B_00000000_00aea0d0 timer; };
F_00ad7000::~F_00ad7000() {} // 0xad7000 ??1F_00ad7000
struct B_00000000_00a09330 { B_00000000_00a09330(); ~B_00000000_00a09330(); int data; };
void use_00a09330() { static B_00000000_00a09330 g_011f3374; static B_00000000_00a09330 g_011f338c; } // 0xfda290 ??__Fg_011f3374
// 0xfda2a0 ??__Fg_011f338c
struct Lock { Lock(); ~Lock() { DeleteCriticalSection(&section); } CRITICAL_SECTION section; };
void use_lock() { static Lock g_011f6bb8; static Lock g_011f6bd4; static Lock g_011f8254; } // 0xfdb2a0 ??__Fg_011f6bb8
// 0xfdb2b0 ??__Fg_011f6bd4
// 0xfdc3f0 ??__Fg_011f8254
struct B_00000000_00aa7830 { B_00000000_00aa7830(); ~B_00000000_00aa7830(); int data; };
void use_00aa7830() { static B_00000000_00aa7830 g_011f8f04; } // 0xfdc740 ??__Fg_011f8f04
struct Counted { virtual void v0(); virtual void Delete(); volatile long count; void Release() { if (!InterlockedDecrement(&count)) Delete(); } };
struct Pointer { Pointer(); ~Pointer() { if (p) p->Release(); } Counted* p; };
void use_pointer() { static Pointer g_01202e14; } // 0xfdd690 ??__Fg_01202e14
void* FUN_0065e550(int, void*);
struct Alloc { Alloc(int); void* allocate(int n); };
Alloc::Alloc(int) {} // 0x65de30 ??0Alloc
void* Alloc::allocate(int n) { return FUN_0065e550(n, 0); } // 0x65de40 ?allocate@
