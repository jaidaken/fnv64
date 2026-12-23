// Weight tables, vertex declarations, maps and registries of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
extern const float g_010a578c;
struct Timer { Timer() { FUN_00aa50f0(GetTickCount()); } void FUN_00aa50f0(unsigned long); int data[4]; };
Timer g_011f6394; // 0xfb66d0
struct Decl
{
    __forceinline Decl(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { kind = a; high = b; mid = c; low = d; }
    unsigned int kind : 32; unsigned int low : 20; unsigned int mid : 4; unsigned int high : 8;
};
Decl g_011f7250(0, 0, 0, 0); // 0xfb8230
Decl g_011f727c(0, 0, 0, 0); // 0xfb8400
Decl g_011f7258(0, 1, 0, 0); // 0xfb82a0
Decl g_011f7284(0, 1, 0, 0); // 0xfb8470
Decl g_011f7260(1, 0, 0, 0); // 0xfb8310
Decl g_011f728c(1, 0, 0, 0); // 0xfb84e0
Decl g_011f7268(2, 0, 0, 0); // 0xfb8380
Decl g_011f7294(2, 0, 0, 0); // 0xfb8550
struct Empty { Empty() {} int data; };
Empty g_00fb3240; // 0xfb3240
void FUN_00aa4d50();
struct Start { Start() { FUN_00aa4d50(); } int data; };
Start g_00fb66c0; // 0xfb66c0
extern "C" double FUN_00eca920(double);
extern const double g_01011590; extern const double g_010a2f48;
double g_011f6c80 = -FUN_00eca920(g_01011590 * g_010a2f48) / g_01011590; // 0xfb6bd0
struct Node { Node() {} ~Node() {} int item; int next; };
struct Table
{
    Table() { count = 0; head.item = 0; head.next = 0; }
    ~Table() { int a; int b; int c; int d; int e; FUN_004ed900(); }
    void FUN_004ed900();
    Node head; int count;
};
Table g_011f3318; // 0xfb32e0
Table g_011f3324; // 0xfb3310
void FUN_00aa10f0(void*);
struct Base_00a0d710 { Base_00a0d710(int); virtual ~Base_00a0d710() { FUN_00ae91f0(); FUN_00aa10f0(table); } void FUN_00ae91f0(); int size; void* table; int count; };
struct MapA : Base_00a0d710 { MapA(int n) : Base_00a0d710(n) { int a; int b; int c; } virtual ~MapA() { int a; int b; int c; int d; FUN_00ae91f0(); } };
MapA g_011f3308(37); // 0xfb32b0
struct Base_00a0d8e0 { Base_00a0d8e0(int); virtual ~Base_00a0d8e0() { FUN_00ae91f0(); FUN_00aa10f0(table); } void FUN_00ae91f0(); int size; void* table; int count; };
struct MapB : Base_00a0d8e0 { MapB(int n) : Base_00a0d8e0(n) { int a; int b; int c; } virtual ~MapB() { int a; int b; int c; int d; FUN_00ae91f0(); } };
MapB g_011f3358(37); // 0xfb33c0
void FUN_00401030(void*);
struct Slots { Slots() {} ~Slots() { int a; int b; int c; int d; int e; int f; int g; Free(p); } static void Free(int* old) { FUN_00401030(old); } int* p; };
struct Vec : Slots { Vec() { int a[38]; FUN_00b17db0(); } ~Vec() { FUN_00b17f50(); } void FUN_00b17db0() throw(); void FUN_00b17f50(); int data[5]; };
struct Pool { void FUN_00aa4060(void*); };
extern Pool g_011f6238;
struct Allocator { ~Allocator() {} };
struct Registry_ { Registry_() {} ~Registry_() { int a; int b; int c; int d; int e; int f; Nothing(); Free(p); } static void Nothing() {} static void Free(void* const& p_) { Allocator a; Release(p_); } static void Release(void* old) { g_011f6238.FUN_00aa4060(old); } void* p; };
struct Registry : Registry_ { Registry() { int a[38]; FUN_00b0dce0(); } ~Registry() { FUN_00b0e7f0(); } void FUN_00b0dce0() throw(); void FUN_00b0e7f0(); int data[5]; };
Registry g_011f8bdc; // 0xfb8740
Vec g_011f8c68; // 0xfb88c0
Vec g_011f8c18; // 0xfb88f0
Vec g_011f8c50; // 0xfb8920
Vec g_011f8c80; // 0xfb8950
Vector4 g_012030c8[] = {Vector4(0.400000006f, 0.400000006f, 0.400000006f, 0.100000001f), Vector4(0.0f, 0.800000012f, 0.0f, 0.100000001f), Vector4(0.0f, 0.0f, 0.699999988f, 0.100000001f), Vector4(0.5f, 0.0f, 0.0f, 0.100000001f)}; // 0xfbbcb0
Vector4 g_01203258[] = {Vector4(1.0f, 1.0f, 1.0f, 1.0f), Vector4(1.0f, 0.0f, 0.0f, 1.0f), Vector4(1.0f, 0.620000005f, 0.159999996f, 1.0f), Vector4(1.0f, 1.0f, 0.0f, 1.0f), Vector4(0.0f, 1.0f, 0.0f, 1.0f), Vector4(0.0f, 0.0f, 1.0f, 1.0f), Vector4(1.0f, 0.0f, 1.0f, 1.0f), Vector4(0.800000012f, 0.300000012f, 0.5f, 1.0f), Vector4(0.5f, 0.5f, 0.5f, 1.0f), Vector4(0.0f, 0.0f, 0.0f, 1.0f)}; // 0xfbc5c0
static const float Unit = 1.0f;
float g_011f8d98[] = {g_010a578c * 6.0, g_010a578c * -10.0, g_010a578c * 16.0, g_010a578c * -8.0, g_010a578c * 2.0, g_010a578c * -18.0, g_010a578c * -14.0, g_010a578c * 0.0, g_010a578c * -4.0, g_010a578c * 10.0, g_010a578c * -6.0, g_010a578c * 8.0, g_010a578c * 4.0, g_010a578c * -2.0, g_010a578c * 14.0, g_010a578c * -12.0, g_010a578c * 14.0, g_010a578c * -16.0, g_010a578c * 4.0, g_010a578c * -18.0, g_010a578c * 13.0, g_010a578c * 9.0, g_010a578c * 17.0, g_010a578c * -9.0, g_010a578c * 3.0, g_010a578c * -7.0, g_010a578c * -15.0, g_010a578c * 7.0, g_010a578c * -5.0, g_010a578c * 15.0}; // 0xfb8d00
struct Value { int a; int b; };
struct Row { const char* name; Value value; unsigned char flag; };
extern const char s_01041730[];
extern const char s_01045828[];
extern const char s_010458fc[];
extern const char s_01045918[];
extern const char s_01045930[];
extern const char s_0104594c[];
extern const char s_01045964[];
extern const char s_0104597c[];
extern const char s_01045990[];
extern const char s_010459a4[];
extern const char s_010459c4[];
extern const char s_010459e4[];
extern const char s_01045a00[];
extern const char s_01045a24[];
extern const char s_01045a44[];
extern const char s_01045a68[];
extern const char s_01045a80[];
extern const char s_01045a9c[];
extern const char s_01045ac0[];
extern const char s_01045adc[];
extern const char s_01045b00[];
extern const char s_01045b14[];
extern const char s_01045b30[];
extern const char s_01045b4c[];
extern const char s_01045b60[];
extern const char s_01045b78[];
extern const char s_01045b88[];
extern const char s_01045b9c[];
extern const char s_01045bb0[];
extern const char s_01045bc4[];
extern const char s_01045bd4[];
extern const char s_01045be4[];
extern const char s_01045c00[];
extern const char s_01045c14[];
extern const char s_01045c28[];
extern const char s_01045c38[];
extern const char s_01045c4c[];
extern const char s_01045c60[];
extern const char s_01045c6c[];
extern const char s_01045c7c[];
extern const char s_01045ca0[];
extern const char s_01045cb8[];
extern const char s_01045cd0[];
extern const char s_01045ce8[];
extern const char s_01045cfc[];
extern const char s_01045d1c[];
extern const char s_01045d34[];
extern const char s_01045d48[];
extern const char s_01045d5c[];
extern const char s_01045d78[];
extern const char s_01045d98[];
extern const char s_01045db4[];
extern const char s_01045dcc[];
extern const char s_01045de4[];
extern const char s_01045e00[];
extern const char s_01045e18[];
extern const char s_01045e28[];
extern const char s_01045e38[];
extern const char s_01045e4c[];
extern const char s_01045e60[];
extern const char s_01045e74[];
extern const char s_01045e84[];
extern const char s_01045ea0[];
extern const char s_01045eb8[];
extern const char s_01045ed4[];
extern const char s_01045ef0[];
extern const char s_01045f0c[];
extern const char s_01045f24[];
extern const char s_01045f3c[];
extern const char s_01045f50[];
extern const char s_01045f68[];
extern const char s_01045f88[];
extern const char s_01045fa8[];
extern const char s_01045fcc[];
extern Value g_01196e94;
extern Value g_01196e9c;
extern Value g_01196ea4;
extern Value g_01196eac;
extern Value g_01196eb4;
extern Value g_01196ebc;
extern Value g_01196ec4;
extern Value g_01196ecc;
extern Value g_01196ed4;
Row g_01196ee0[] = { // 0xf4fa60
    {s_01045828, g_01196ea4, 0},
    {s_01045fcc, g_01196ea4, 0},
    {s_01045fa8, g_01196ea4, 0},
    {s_01045f88, g_01196e9c, 0},
    {s_01045f68, g_01196ed4, 0},
    {s_01045f50, g_01196e9c, 0},
    {s_01045f3c, g_01196ebc, 0},
    {s_01045f24, g_01196e9c, 0},
    {s_01045f0c, g_01196ea4, 0},
    {s_01045ef0, g_01196e94, 0},
    {s_01045ed4, g_01196e94, 0},
    {s_01045eb8, g_01196e94, 0},
    {s_01045ea0, g_01196e94, 0},
    {s_01045e84, g_01196e94, 0},
    {s_01045e74, g_01196eac, 0},
    {s_01045e60, g_01196eb4, 0},
    {s_01045e4c, g_01196ec4, 0},
    {s_01045e38, g_01196ecc, 0},
    {s_01045e28, g_01196e94, 0},
    {s_01045e18, g_01196e94, 0},
    {s_01045e00, g_01196e94, 0},
    {s_01045de4, g_01196eac, 1},
    {s_01045dcc, g_01196e94, 0},
    {s_01045db4, g_01196e94, 0},
    {s_01045d98, g_01196e94, 0},
    {s_01045d78, g_01196e94, 0},
    {s_01045d5c, g_01196e94, 0},
    {s_01041730, g_01196eac, 2},
    {s_01045d48, g_01196e94, 0},
    {s_01045d34, g_01196e94, 0},
    {s_01045d1c, g_01196e94, 0},
    {s_01045cfc, g_01196e94, 0},
    {s_01045ce8, g_01196e94, 0},
    {s_01045cd0, g_01196e94, 0},
    {s_01045cb8, g_01196e9c, 0},
    {s_01045ca0, g_01196ea4, 0},
    {s_01045c7c, g_01196ea4, 0},
    {s_01045c6c, g_01196e9c, 0},
    {s_01045c60, g_01196e9c, 0},
    {s_01045c4c, g_01196e9c, 0},
    {s_01045c38, g_01196e9c, 0},
    {s_01045c28, g_01196e94, 0},
    {s_01045c14, g_01196e94, 0},
    {s_01045c00, g_01196e9c, 0},
    {s_01045be4, g_01196e94, 0},
    {s_01045bd4, g_01196e94, 0},
    {s_01045bc4, g_01196e94, 0},
    {s_01045bb0, g_01196e94, 0},
    {s_01045b9c, g_01196e94, 0},
    {s_01045b88, g_01196e9c, 0},
    {s_01045b78, g_01196e9c, 0},
    {s_01045b60, g_01196e94, 0},
    {s_01045b4c, g_01196e9c, 0},
    {s_01045b30, g_01196e9c, 0},
    {s_01045b14, g_01196e9c, 0},
    {s_01045b00, g_01196e94, 0},
    {s_01045adc, g_01196ebc, 0},
    {s_01045ac0, g_01196e9c, 0},
    {s_01045a9c, g_01196ea4, 0},
    {s_01045a80, g_01196e9c, 0},
    {s_01045a68, g_01196e9c, 0},
    {s_01045a44, g_01196e94, 0},
    {s_01045a24, g_01196e94, 0},
    {s_01045a00, g_01196e94, 0},
    {s_010459e4, g_01196e94, 0},
    {s_010459c4, g_01196e94, 0},
    {s_010459a4, g_01196e94, 0},
    {s_01045990, g_01196e94, 0},
    {s_0104597c, g_01196e94, 0},
    {s_01045964, g_01196e94, 0},
    {s_0104594c, g_01196e94, 0},
    {s_01045930, g_01196e94, 0},
    {s_01045918, g_01196e9c, 0},
    {s_010458fc, g_01196e94, 0}};
