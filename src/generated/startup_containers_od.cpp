// String maps, faders, archives and the colour setting of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void FUN_00aa10f0(void*); void FUN_00401030(void*);
struct Array_00a1eeb0 { Array_00a1eeb0(unsigned short, unsigned short); virtual ~Array_00a1eeb0() { void* old = data; FUN_00aa10f0(old); } void* data; int size; };
struct ArrayA : Array_00a1eeb0 { ArrayA(unsigned short a, unsigned short b) : Array_00a1eeb0(a, b) { int c; } };
ArrayA g_011f3508(0, 1); // 0xfb3e60
struct Winds { Winds() { int a[7]; count = 0; data = 0; FUN_00b07f20(4); } ~Winds() { count = 0; void* old = data; FUN_00401030(old); data = 0; } void FUN_00b07f20(int); unsigned short count; void* data; };
Winds g_011f8d84; // 0xfb8cc0
struct Counted { virtual void v0(); virtual void Delete(); volatile long count; void AddRef() { InterlockedIncrement(&count); } void Release() { if (!InterlockedDecrement(&count)) Delete(); } };
struct Big { char data[344]; Counted counted; };
struct Pointer { Pointer(Big* b = 0) : p(b) { if (p) p->counted.AddRef(); } ~Pointer() { if (p) p->counted.Release(); } Big* p; };
Pointer g_011f8188; // 0xfb85e0
struct Row_006815c0 { Row_006815c0(); int data[3]; };
struct Strings_00a1eaa0_00a1e900 { Strings_00a1eaa0_00a1e900(int); virtual ~Strings_00a1eaa0_00a1e900(); int size; void* table; int count; };
struct S1 : Strings_00a1eaa0_00a1e900 { S1(int n) : Strings_00a1eaa0_00a1e900(n) {} virtual void x1(); };
struct S2 : S1 { S2(int n, bool c) : S1(n), copy(c) {} virtual void x2(); bool copy; };
struct S3 : S2 { S3(int n) : S2(n, true) { int a; int b; int c; } virtual void x3(); };
struct GlobalS { GlobalS() : map(37) {} ~GlobalS() { int a[7]; } S3 map; };
GlobalS g_011f34e0; // 0xfb3dc0
struct Strings_00a1ede0_00a1ec70 { Strings_00a1ede0_00a1ec70(int); virtual ~Strings_00a1ede0_00a1ec70(); int size; void* table; int count; };
struct R1 : Strings_00a1ede0_00a1ec70 { R1(int n) : Strings_00a1ede0_00a1ec70(n) {} virtual void x1(); };
struct R2 : R1 { R2(int n, bool c) : R1(n), copy(c) {} virtual void x2(); bool copy; };
struct R3 : R2 { R3(int n) : R2(n, true) { int a; int b; int c; } virtual void x3(); };
struct GlobalR { GlobalR() : map(37) {} ~GlobalR() { int a[7]; } R3 map; };
GlobalR g_011f34f4; // 0xfb3e10
struct M_00a0d5f0 { M_00a0d5f0(int); ~M_00a0d5f0(); virtual void x0(); int size; void* table; int count; };
struct T0_00a0d2a0 : M_00a0d5f0 { T0_00a0d2a0(int n) : M_00a0d5f0(n) {} ~T0_00a0d2a0(); virtual void x1(); };
struct T1 : T0_00a0d2a0 { T1(int n, bool c) : T0_00a0d2a0(n), copy(c) {} virtual void x2(); bool copy; };
struct GO_00633c90 { GO_00633c90(int); ~GO_00633c90(); int data; };
void FUN_0044f570();
struct Collection { virtual void v0(); virtual void Add(void*); virtual void Remove(void*); };
extern Collection* g_011f96a0;
inline Collection* Settings() { int a; int b; FUN_0044f570(); return g_011f96a0; }
struct Rgba { Rgba(int r, int g, int b, int a) { value = a << 24; value |= (b & 0xff) << 16; value |= (g & 0xff) << 8; value |= r & 0xff; } unsigned int value; };
struct Setting0 { Setting0(const char* n, const Rgba& v) { int a; name = n; value = v.value; } virtual ~Setting0(); unsigned int value; const char* name; };
struct Setting1 : Setting0 { Setting1(const char* n, const Rgba& v) : Setting0(n, v) { Settings()->Add(this); } virtual ~Setting1() { int a; int b; Settings()->Remove(this); } };
extern const char s_0109505c[];
Setting1 g_011f33bc(s_0109505c, Rgba(255, 233, 251, 255)); // 0xfb3560
struct Handle_00afd230_00afc720 { Handle_00afd230_00afc720(); ~Handle_00afd230_00afc720(); int p; };
struct Archive_00afd230_00afc720
{
    Archive_00afd230_00afc720();
    Archive_00afd230_00afc720(Big* b) : p(b) { if (p) p->counted.AddRef(); }
    ~Archive_00afd230_00afc720();
    Big* p;
};
Archive_00afd230_00afc720 g_011f8190[2][9] = {{0}}; // 0xfb8630
struct NC_00a0d2a0_00a0d2a0;
struct NA : M_00a0d5f0 { NA(int n) : M_00a0d5f0(n) {} virtual void x1(); };
struct NB : NA { NB(int n, bool c) : NA(n), copy(c) {} virtual void x2(); bool copy; };
struct NC_00a0d2a0_00a0d2a0 : NB { NC_00a0d2a0_00a0d2a0(int n) : NB(n, true) {} virtual ~NC_00a0d2a0_00a0d2a0(); virtual void x3(); };
struct ND : NC_00a0d2a0_00a0d2a0 { ND(int n) : NC_00a0d2a0_00a0d2a0(n) { int a; int b; int c; } virtual ~ND() { int a[7]; } virtual void x4(); };
ND g_011f32f4(257); // 0xfb3250
extern const char s_0106ea2c[]; extern const char s_0106ea20[];
struct Fader_00701500_00701500
{
    struct Four { int a; int b; int c; int d; };
    bool first; const char* name; int v[4]; GO_00633c90 handle;
};
Fader_00701500_00701500 g_011d8828[] = {{true, s_0106ea2c, {}, 0}, {false, s_0106ea2c, {}, 0}, {false, s_0106ea20, {}, 0}}; // 0xf8c180
struct Slot { ~Slot(); int data; };
#include <map>
std::map<int, int> g_011f8e2c; // 0xfb8f80
