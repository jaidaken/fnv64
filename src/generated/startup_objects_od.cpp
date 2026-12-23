// Global objects of the game: constructor at start-up, destructor at exit. The comment after each definition is the address of its start-up function.
#include <math.h>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Point2 { int x; int y; };
struct Quaternion { int w; int x; int y; int z; };
struct Color { float r; float g; float b; };
struct CriticalSection { CriticalSection() { InitializeCriticalSection(data); } ~CriticalSection() { DeleteCriticalSection(data); } int data[6]; };
struct Counted { virtual void v0(); virtual void Delete(); void Release() { if (!InterlockedDecrement(&count)) Delete(); } volatile long count; };
struct Pointer { Pointer() {} ~Pointer() { if (p) p->Release(); } Counted* p; };
struct ListNode; extern ListNode* g_01268790;
struct ListNode { ListNode(int a_, int b_) : a(a_), b(b_), next(g_01268790) { g_01268790 = this; } int a; int b; ListNode* next; };
inline float Sqrt(float x) { return (float)sqrt(x); }
struct Object_004ed900 { Object_004ed900() {} ~Object_004ed900(); int data; };
struct Object_00a90ac0 { Object_00a90ac0() {} ~Object_00a90ac0(); int data; };
struct Object_00acb720 { Object_00acb720() {} ~Object_00acb720(); int data; };
struct Object_00b71300 { Object_00b71300() {} ~Object_00b71300(); int data; };
struct Object_00ba3a00 { Object_00ba3a00() {} ~Object_00ba3a00(); int data; };
struct Object_00ec3b35 { Object_00ec3b35() {} ~Object_00ec3b35(); int data; };
struct Made_00a69940 { Made_00a69940(); int data; };
struct Made_00a7cca0 { Made_00a7cca0(); int data; };
struct Made_00a8a5f0 { Made_00a8a5f0(); int data; };
struct Made_00e91e30 { Made_00e91e30(); int data; };
struct Made_00ec3a1b { Made_00ec3a1b(); int data; };
struct Setting_0040c150_00404a00 { Setting_0040c150_00404a00(const char*, int); ~Setting_0040c150_00404a00(); int data[3]; };
struct Setting_0044f440_0044f4f0 { Setting_0044f440_0044f4f0(const char*, float); ~Setting_0044f440_0044f4f0(); int data[3]; };
struct Setting_0045cfe0_0044f4f0 { Setting_0045cfe0_0044f4f0(const char*, int); ~Setting_0045cfe0_0044f4f0(); int data[3]; };
struct Setting_0045d060_0045d110 { Setting_0045d060_0045d110(const char*, float); ~Setting_0045d060_0045d110(); int data[3]; };
struct Setting_00aa3880_00aa3a40 { Setting_00aa3880_00aa3a40(); ~Setting_00aa3880_00aa3a40(); int data[3]; };
struct Floats_00414430_4 { Floats_00414430_4(float, float, float, float); float data[4]; };
struct Floats_00416870_3 { Floats_00416870_3(float, float, float); float data[3]; };
struct Item_00488f50_00489070_24 { Item_00488f50_00489070_24(); ~Item_00488f50_00489070_24(); char data[24]; };
struct Item_005aa0f0_005aa1a0_84 { Item_005aa0f0_005aa1a0_84(); ~Item_005aa0f0_005aa1a0_84(); char data[84]; };
struct Item_006694e0_0045cec0_4 { Item_006694e0_0045cec0_4(); ~Item_006694e0_0045cec0_4(); char data[4]; };
struct Item_0083b770_0083b7d0_36 { Item_0083b770_0083b7d0_36(); ~Item_0083b770_0083b7d0_36(); char data[36]; };
struct Item_0096a2d0_0046ffb0_8 { Item_0096a2d0_0046ffb0_8(); ~Item_0096a2d0_0046ffb0_8(); char data[8]; };
struct Item_00b54620_0045cec0_4 { Item_00b54620_0045cec0_4(); ~Item_00b54620_0045cec0_4(); char data[4]; };
struct Item_00b54620_00b66f20_4 { Item_00b54620_00b66f20_4(); ~Item_00b54620_00b66f20_4(); char data[4]; };
struct Item_00b54620_00b79930_4 { Item_00b54620_00b79930_4(); ~Item_00b54620_00b79930_4(); char data[4]; };
struct Getter_00403e20 { float* Get(); };
struct Zero4 { Zero4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {} float x; float y; float z; float w; };
#include <xmmintrin.h>
struct Quad3 { Quad3(const Quad3& o) : v0(o.v0), v1(o.v1), v2(o.v2) {} __m128 v0; __m128 v1; __m128 v2; };
struct Quad4 { Quad4(const Quad4& o) : v0(o.v0), v1(o.v1), v2(o.v2), v3(o.v3) {} __m128 v0; __m128 v1; __m128 v2; __m128 v3; };
extern const char* g_0109b220;
struct FixedString { FixedString() throw() : p(g_0109b220) {} ~FixedString() throw() { if (p != g_0109b220) InterlockedDecrement((volatile long*)(p - 8)); } const char* p; };
struct Vector3 { Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {} float x; float y; float z; };
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
bool FUN_00403a70(int, void (*)());
bool FUN_0050e6c0();
void FUN_00802ff0();
void FUN_008085f0();
void FUN_0080ac70();
void FUN_0080b040();
void FUN_0080b4e0();
void FUN_0080bbf0();
void FUN_0080bff0();
void FUN_0080c260();
void FUN_0080c2e0();
void FUN_0080c360();
void FUN_0080c3e0();
void FUN_0080c730();
void FUN_0080cc70();
void FUN_0080d120();
void FUN_0080d430();
void FUN_0080d880();
void FUN_0080db30();
void FUN_0080df10();
void FUN_0080e4c0();
void FUN_0080ef50();
void FUN_0080f1a0();
void FUN_0080f660();
void FUN_008258a0();
void FUN_00826260();
void FUN_008264d0();
void FUN_008273c0();
void FUN_00827a40();
void FUN_008280a0();
void FUN_00828760();
void FUN_0082a0d0();
void FUN_0082b110();
void FUN_0082b6d0();
void FUN_0082b8f0();
void FUN_0082bc30();
void FUN_0082d090();
int FUN_00cabb00(int, int, int, int);
int FUN_00a26e20();
int FUN_00c903d0();
extern const char s_01022218[];
extern const char s_010222b8[];
extern const char s_01022354[];
extern const char s_010226f0[];
extern const char s_01031218[];
extern const char s_010551c8[];
extern const char s_010563b4[];
extern const char s_01056a44[];
extern const char s_010570f8[];
extern const char s_0106e660[];
extern const char s_0106e700[];
extern const float g_01093f3c;
extern const float g_01093f40;
extern const float g_01094ef0;
extern const float g_01094ef4;
extern const float g_010950a0;
extern const float g_010950a4;
extern const float g_01095474;
extern const float g_01095478;
extern const float g_01095694;
extern const float g_01095698;
extern const float g_010956c0;
extern const float g_010956c4;
extern const float g_010956cc;
extern const float g_010956d0;
extern const float g_01095730;
extern const float g_01095734;
extern const float g_01095744;
extern const float g_01095748;
extern const float g_010957ac;
extern const float g_010957b0;
extern const char* g_0109b220;
extern const float g_010a2c08;
extern const float g_010a2c0c;
extern const float g_010a2c54;
extern const float g_010a2c58;
extern const float g_010a2d1c;
extern const float g_010a2d20;
extern const float g_010a2d34;
extern const float g_010a2d38;
extern const float g_010a2d4c;
extern const float g_010a2d50;
extern const float g_010a2d90;
extern const float g_010a2d94;
extern const char s_010a91c0[];
extern const char s_010bc44c[];
extern const char s_010c4290[];
extern const char s_010c42d8[];
extern const char s_010c4af4[];
extern const char s_010c4e90[];
extern const char s_010c4ea8[];
extern const char s_010c4ec4[];
extern const char s_010c4ee4[];
extern const char s_010c4f04[];
extern const char s_010c4f20[];
extern const char s_010c4f3c[];
extern const char s_010c4f64[];
extern const char s_010c4f8c[];
extern const char s_010c4fa4[];
extern const char s_010c4fc8[];
extern const char s_010c4fec[];
extern const char s_010c5010[];
extern const char s_010c5034[];
extern const char s_010c504c[];
extern const char s_010c5064[];
extern const char s_010c5078[];
extern const char s_010c5090[];
extern const char s_010c50ac[];
extern const char s_010c50c0[];
extern const char s_010c50dc[];
extern const char s_010c50fc[];
extern const char s_010c5114[];
extern const char s_010c5144[];
extern const char s_010c5168[];
extern const char s_010c517c[];
extern const char s_010c5198[];
extern const char s_010c51b4[];
extern const char s_010c51ec[];
extern const char s_010c5208[];
extern const char s_010c5224[];
extern const char s_010c5240[];
extern const char s_010c5278[];
extern __m128 g_010c7160;
extern const char s_010c73a8[];
extern const char s_010c73c0[];
extern const char s_010c73dc[];
extern Point2 g_011a9b50;
extern Quaternion g_011a9bd0;
extern Quaternion g_011a9ea4;
extern float g_011afe50;
extern float g_011afed0;
extern float g_011b012c;
extern float g_011b0194;
extern float g_011b02ec;
extern float g_011b06d0;
extern float g_011b07d8;
extern float g_011b0ba0;
extern float g_011b0ba4;
extern float g_011b0c18;
extern float g_011b0c3c;
extern float g_011b0c48;
extern float g_011b0f78;
extern float g_011b1290;
extern float g_011b15c4;
extern float g_011b15c8;
extern float g_011b1770;
extern float g_011b1838;
extern float g_011b194c;
extern float g_011b1a50;
extern Quad4 g_011b1c50;
extern float g_011b1cbc;
extern float g_011b1cd0;
extern float g_011b1f34;
extern float g_011b2188;
extern float g_011b21e8;
extern float g_011b2920;
extern float g_011b296c;
extern float g_011b2c1c;
extern float g_011b2c48;
extern float g_011b2cf4;
extern Quad3 g_011b2e60;
extern int g_011b4fc0;
extern int g_011b51c0;
extern float g_011b5c40;
extern int g_011b6a7c;
extern int g_011b6f78;
extern int g_011b7218;
extern int g_011b72a0;
extern int g_011b72a4;
extern int g_011b72a8;
extern int g_011b72ac;
extern int g_011b72b0;
extern int g_011b72b4;
extern float g_011b7850;
extern int g_011b7fe0;
extern int g_011b81c4;
extern int g_011b8820;
extern int g_011b8828;
extern int g_011b9170;
extern Quad4 g_011b9240;
extern int g_011b9560;
extern int g_011b9840;
extern int g_011b9934;
extern int g_011ba090;
extern int g_011ba8a4;
extern int g_011bac40;
extern int g_011bbaa0;
extern int g_011bbc80;
extern int g_011bbe08;
extern int g_011bc1c4;
extern int g_011bc318;
extern int g_011bc3f4;
extern int g_011bc6a8;
extern int g_011bce30;
extern int g_011bd100;
extern int g_011bd228;
extern int g_011bd5d8;
extern int g_011bd7d0;
extern int g_011bd888;
extern int g_011bd8f8;
extern int g_011bd990;
extern char g_011c7278;
extern char g_011c744c;
extern char g_011c7494;
extern char g_011ca4cc;
extern char g_011d870c;
extern char g_011d8770;
extern Color g_011f426c;
extern Point2 g_011f4980;
extern Color g_011f4998;
Floats_00416870_3 g_011c3ae4(100.0f, 100.0f, 100.0f); // 0x00f37b70
Floats_00414430_4 g_011c3afc(0.0f, 1.0f, 0.0f, 0.5f); // 0x00f37ba0
Item_00488f50_00489070_24 g_011c5d10[20]; // 0x00f3e9b0
Setting_0045d060_0045d110 g_011c7740(s_01022218, *((Getter_00403e20*)&g_011c744c)->Get()); // 0x00f40b10
Setting_0045d060_0045d110 g_011c7568(s_010222b8, *((Getter_00403e20*)&g_011c7278)->Get()); // 0x00f40c10
Setting_0045d060_0045d110 g_011c7598(s_01022354, *((Getter_00403e20*)&g_011c7494)->Get()); // 0x00f40d10
Setting_0045cfe0_0044f4f0 g_011c77c0(s_010226f0, -1); // 0x00f41320
Color g_011c74b8 = g_011f4998; // 0x00f415d0
Item_006694e0_0045cec0_4 g_011c7804[3]; // 0x00f416c0
Item_006694e0_0045cec0_4 g_011c7860[3]; // 0x00f41820
bool g_011c8fa1 = FUN_0050e6c0(); // 0x00f48900
Floats_00414430_4 g_011ca374(0.300000012f, 0.800000012f, 0.100000001f, 0.150000006f); // 0x00f4bbb0
Floats_00414430_4 g_011ca2a0(0.800000012f, 0.300000012f, 0.200000003f, 0.150000006f); // 0x00f4bbf0
Floats_00414430_4 g_011ca33c(1.0f, 0.200000003f, 0.899999976f, 0.0500000007f); // 0x00f4bc30
Floats_00414430_4 g_011ca2bc(1.0f, 1.0f, 1.0f, 0.100000001f); // 0x00f4bc70
Floats_00414430_4 g_011ca328(0.0f, 0.5f, 1.0f, 0.100000001f); // 0x00f4bca0
Floats_00414430_4 g_011ca3f8(0.0f, 0.0f, 0.0f, 0.25f); // 0x00f4bcd0
Floats_00414430_4 g_011ca2e8(0.100000001f, 0.100000001f, 0.100000001f, 0.0f); // 0x00f4bd00
Floats_00416870_3 g_011ca384(0.0f, 1.0f, 0.0f); // 0x00f4bd40
Floats_00416870_3 g_011ca3c8(1.0f, 1.0f, 0.0f); // 0x00f4bd70
Floats_00416870_3 g_011ca35c(1.0f, 0.5f, 0.0f); // 0x00f4bda0
Floats_00416870_3 g_011ca410(1.0f, 0.0f, 0.0f); // 0x00f4bdd0
Setting_0045d060_0045d110 g_011ca450(s_01031218, *((Getter_00403e20*)&g_011ca4cc)->Get()); // 0x00f4c2e0
Color g_011ca77c = g_011f426c; // 0x00f4d040
Color g_011ca75c = g_011f426c; // 0x00f4d070
Color g_011ca7a8 = g_011f426c; // 0x00f4d0a0
Item_0096a2d0_0046ffb0_8 g_011cb3e0[14]; // 0x00f519f0
Item_0096a2d0_0046ffb0_8 g_011cb450[14]; // 0x00f51a20
Item_005aa0f0_005aa1a0_84 g_011cbf60[2]; // 0x00f54bf0
Setting_0040c150_00404a00 g_011cf788(s_010551c8, -50); // 0x00f63930
Setting_0040c150_00404a00 g_011d126c(s_010563b4, -20); // 0x00f657d0
Setting_0040c150_00404a00 g_011d0b84(s_01056a44, -1); // 0x00f66520
Setting_0040c150_00404a00 g_011d1494(s_010570f8, -2); // 0x00f675a0
Setting_0045d060_0045d110 g_011d8724(s_0106e660, *((Getter_00403e20*)&g_011d870c)->Get()); // 0x00f8bcb0
Setting_0045d060_0045d110 g_011d8788(s_0106e700, *((Getter_00403e20*)&g_011d8770)->Get()); // 0x00f8bd80
Floats_00414430_4 g_011d934c(0.0f, 0.0f, 0.0f, 0.0f); // 0x00f8ebb0
Floats_00414430_4 g_011d9674(0.0f, 0.0f, 0.0f, 0.0f); // 0x00f8f680
bool g_011db9bc = FUN_00403a70(4, FUN_00802ff0); // 0x00f96690
bool g_011dbbc8 = FUN_00403a70(18, FUN_008085f0); // 0x00f97100
bool g_011dbc34 = FUN_00403a70(6, FUN_0080ac70); // 0x00f97380
bool g_011dbc9c = FUN_00403a70(12, FUN_0080b040); // 0x00f97600
bool g_011dbd14 = FUN_00403a70(9, FUN_0080b4e0); // 0x00f97880
bool g_011dbe10 = FUN_00403a70(10, FUN_0080bbf0); // 0x00f97d60
bool g_011dbe51 = FUN_00403a70(33, FUN_0080bff0); // 0x00f97fe0
bool g_011dbed8 = FUN_00403a70(3, FUN_0080c260); // 0x00f98260
bool g_011dbeda = FUN_00403a70(30, FUN_0080c2e0); // 0x00f98280
bool g_011dbf38 = FUN_00403a70(31, FUN_0080c360); // 0x00f982a0
bool g_011dbed9 = FUN_00403a70(32, FUN_0080c3e0); // 0x00f982c0
bool g_011dbf7c = FUN_00403a70(14, FUN_0080c730); // 0x00f98540
bool g_011dc004 = FUN_00403a70(7, FUN_0080cc70); // 0x00f987c0
bool g_011dc035 = FUN_00403a70(20, FUN_0080d120); // 0x00f98a40
bool g_011dc108 = FUN_00403a70(22, FUN_0080d430); // 0x00f98cc0
bool g_011dc144 = FUN_00403a70(23, FUN_0080d880); // 0x00f98f40
bool g_011dc1e8 = FUN_00403a70(2, FUN_0080db30); // 0x00f991c0
bool g_011dc21c = FUN_00403a70(8, FUN_0080df10); // 0x00f99440
bool g_011dc2e8 = FUN_00403a70(11, FUN_0080e4c0); // 0x00f996c0
bool g_011dc33c = FUN_00403a70(13, FUN_0080ef50); // 0x00f99940
bool g_011dc3dd = FUN_00403a70(35, FUN_0080f1a0); // 0x00f99bc0
bool g_011dc455 = FUN_00403a70(16, FUN_0080f660); // 0x00f99e40
bool g_011dc998 = FUN_00403a70(15, FUN_008258a0); // 0x00f9b9f0
bool g_011dcac1 = FUN_00403a70(17, FUN_00826260); // 0x00f9bf70
bool g_011dcb0c = FUN_00403a70(24, FUN_008264d0); // 0x00f9c1f0
bool g_011dcb88 = FUN_00403a70(25, FUN_008273c0); // 0x00f9c470
bool g_011dcbcc = FUN_00403a70(1, FUN_00827a40); // 0x00f9c530
bool g_011dcc3c = FUN_00403a70(5, FUN_008280a0); // 0x00f9c7b0
bool g_011dcca4 = FUN_00403a70(19, FUN_00828760); // 0x00f9ca30
bool g_011dcd00 = FUN_00403a70(28, FUN_0082a0d0); // 0x00f9ccb0
bool g_011dcd80 = FUN_00403a70(21, FUN_0082b110); // 0x00f9cf30
bool g_011dce21 = FUN_00403a70(27, FUN_0082b6d0); // 0x00f9d1b0
bool g_011dce50 = FUN_00403a70(34, FUN_0082b8f0); // 0x00f9d430
bool g_011dcee4 = FUN_00403a70(0, FUN_0082bc30); // 0x00f9d6b0
bool g_011dcf74 = FUN_00403a70(29, FUN_0082d090); // 0x00f9d930
Item_0083b770_0083b7d0_36 g_011dd9e8[20]; // 0x00f9ec20
Color g_011deac0 = g_011f426c; // 0x00fa32a0
Color g_011e0b58 = g_011f426c; // 0x00fa9160
Color g_011e08f4 = g_011f426c; // 0x00fa9190
Color g_011e0808 = g_011f426c; // 0x00fa91f0
float g_011f32e8 = g_01093f40 / Sqrt(g_01093f3c); // 0x00fb31b0
float g_011f32ec = -0.5 / (g_01093f3c * Sqrt(g_01093f3c)) * g_01093f40; // 0x00fb31f0
CriticalSection g_011f3330; // 0x00fb3340
float g_011f33b4 = g_01094ef4 / Sqrt(g_01094ef0); // 0x00fb34d0
float g_011f33b8 = -0.5 / (g_01094ef0 * Sqrt(g_01094ef0)) * g_01094ef4; // 0x00fb3510
CriticalSection g_011f33dc; // 0x00fb3700
float g_011f340c = g_010950a4 / Sqrt(g_010950a0); // 0x00fb3760
float g_011f3410 = -0.5 / (g_010950a0 * Sqrt(g_010950a0)) * g_010950a4; // 0x00fb37a0
float g_011f34d8 = g_01095478 / Sqrt(g_01095474); // 0x00fb3d30
float g_011f34dc = -0.5 / (g_01095474 * Sqrt(g_01095474)) * g_01095478; // 0x00fb3d70
float g_011f3520 = g_01095698 / Sqrt(g_01095694); // 0x00fb3ed0
float g_011f3524 = -0.5 / (g_01095694 * Sqrt(g_01095694)) * g_01095698; // 0x00fb3f10
float g_011f3530 = g_010956c4 / Sqrt(g_010956c0); // 0x00fb3fa0
float g_011f3534 = -0.5 / (g_010956c0 * Sqrt(g_010956c0)) * g_010956c4; // 0x00fb3fe0
float g_011f3544 = g_010956d0 / Sqrt(g_010956cc); // 0x00fb4070
float g_011f3548 = -0.5 / (g_010956cc * Sqrt(g_010956cc)) * g_010956d0; // 0x00fb40b0
float g_011f3558 = g_01095734 / Sqrt(g_01095730); // 0x00fb4140
float g_011f355c = -0.5 / (g_01095730 * Sqrt(g_01095730)) * g_01095734; // 0x00fb4180
float g_011f3588 = g_01095748 / Sqrt(g_01095744); // 0x00fb4230
float g_011f358c = -0.5 / (g_01095744 * Sqrt(g_01095744)) * g_01095748; // 0x00fb4270
float g_011f3598 = g_010957b0 / Sqrt(g_010957ac); // 0x00fb4300
float g_011f359c = -0.5 / (g_010957ac * Sqrt(g_010957ac)) * g_010957b0; // 0x00fb4340
Setting_00aa3880_00aa3a40 g_011f6238; // 0x00fb66a0
float g_011f6c1c = g_010a2c0c / Sqrt(g_010a2c08); // 0x00fb6730
float g_011f6c18 = -0.5 / (g_010a2c08 * Sqrt(g_010a2c08)) * g_010a2c0c; // 0x00fb6770
float g_011f6c2c = g_010a2c58 / Sqrt(g_010a2c54); // 0x00fb6800
float g_011f6c28 = -0.5 / (g_010a2c54 * Sqrt(g_010a2c54)) * g_010a2c58; // 0x00fb6840
float g_011f6c3c = g_010a2d20 / Sqrt(g_010a2d1c); // 0x00fb68d0
float g_011f6c38 = -0.5 / (g_010a2d1c * Sqrt(g_010a2d1c)) * g_010a2d20; // 0x00fb6910
float g_011f6c4c = g_010a2d38 / Sqrt(g_010a2d34); // 0x00fb69a0
float g_011f6c48 = -0.5 / (g_010a2d34 * Sqrt(g_010a2d34)) * g_010a2d38; // 0x00fb69e0
float g_011f6c5c = g_010a2d50 / Sqrt(g_010a2d4c); // 0x00fb6a70
float g_011f6c58 = -0.5 / (g_010a2d4c * Sqrt(g_010a2d4c)) * g_010a2d50; // 0x00fb6ab0
float g_011f6c70 = g_010a2d94 / Sqrt(g_010a2d90); // 0x00fb6b40
float g_011f6c6c = -0.5 / (g_010a2d90 * Sqrt(g_010a2d90)) * g_010a2d94; // 0x00fb6b80
CriticalSection g_011f8170; // 0x00fb85c0
CriticalSection g_011f8bc4; // 0x00fb8770
Vector3 g_011f8c40(1.0f, 0.0f, 0.0f); // 0x00fb8850
Vector3 g_011f8c08(0.0f, 0.0f, -1.0f); // 0x00fb8870
Vector3 g_011f8c34(0.0f, 0.0f, 1.0f); // 0x00fb88a0
Vector3 g_011f8e9c(0.0f, 0.0f, 0.0f); // 0x00fb9250
Vector3 g_011f8eac(0.577000022f, 0.577000022f, 0.577000022f); // 0x00fb9270
CriticalSection g_01202d78; // 0x00fbb7c0
Color g_01202e68 = g_011f426c; // 0x00fbbb80
Vector4 g_012032f8(1.0f, 0.0f, 0.0f, 1.0f); // 0x00fbc730
Vector4 g_01203308(0.0f, 1.0f, 0.0f, 1.0f); // 0x00fbc760
Vector4 g_01203318(0.0f, 0.0f, 1.0f, 1.0f); // 0x00fbc790
CriticalSection g_01203328; // 0x00fbc7c0
