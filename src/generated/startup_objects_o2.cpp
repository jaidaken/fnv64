// Global objects of the engine: constructor at start-up, destructor at exit. The comment after each definition is the address of its start-up function.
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
Quaternion g_011f366c = g_011a9ea4; // 0x00fb4a20
Quaternion g_011f3680 = g_011a9bd0; // 0x00fb4a50
FixedString g_011f3ec0; // 0x00fb4d50
FixedString g_011f3ec4; // 0x00fb4d70
float g_011f3ff0 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb51c0
float g_011f4010 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb5270
CriticalSection g_011f4180; // 0x00fb54e0
Object_00a90ac0 g_011a940c; // 0x00fb5500
CriticalSection g_011f4380; // 0x00fb5670
Pointer g_011f4410; // 0x00fb56b0
Made_00a8a5f0 g_011f4414; // 0x00fb56c0
Pointer g_011f4438; // 0x00fb5750
Pointer g_011f4444; // 0x00fb5780
CriticalSection g_011f4580; // 0x00fb5800
Made_00a7cca0 g_011f4600; // 0x00fb5860
CriticalSection g_011f4800; // 0x00fb5890
CriticalSection g_011f4900; // 0x00fb5910
Pointer g_011f49ac; // 0x00fb5990
FixedString g_011f49e0; // 0x00fb5a10
float g_011f4a00 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb5a50
Pointer g_011f4a14; // 0x00fb5ae0
Pointer g_011f4a64; // 0x00fb5bf0
Pointer g_011f4a7c; // 0x00fb5c40
Pointer g_011f5ae8; // 0x00fb5db0
CriticalSection g_011f5c80; // 0x00fb6090
Pointer g_011f5d28; // 0x00fb6150
Pointer g_011f5ed4; // 0x00fb6340
Pointer g_011f5f3c; // 0x00fb64d0
Pointer g_011f5f50; // 0x00fb6520
CriticalSection g_011f600c; // 0x00fb65e0
Pointer g_011f9154; // 0x00fb9510
Setting_0044f440_0044f4f0 g_011f9158(s_010a91c0, 1.20000005f); // 0x00fb9520
Pointer g_011f9508; // 0x00fb95f0
Pointer g_011f950c; // 0x00fb9600
Pointer g_011f9510; // 0x00fb9610
Pointer g_011f9514; // 0x00fb9620
Pointer g_011f9518; // 0x00fb9630
Pointer g_011f951c; // 0x00fb9640
Pointer g_011f9520; // 0x00fb9650
Pointer g_011f9524; // 0x00fb9660
Pointer g_011f9528; // 0x00fb9670
Pointer g_011f952c; // 0x00fb9680
Pointer g_011f9530; // 0x00fb9690
Pointer g_011f9534; // 0x00fb96a0
Pointer g_011f9538; // 0x00fb96b0
Pointer g_011f953c; // 0x00fb96c0
Pointer g_011f9540; // 0x00fb96d0
Item_00b54620_00b66f20_4 g_011f9548[35]; // 0x00fb96e0
Pointer g_011f9544; // 0x00fb9710
Pointer g_011f95d4; // 0x00fb9720
Pointer g_011f95d8; // 0x00fb9730
Point2 g_011f95dc = g_011a9b50; // 0x00fb9740
Pointer g_011f95e4; // 0x00fb9760
Pointer g_011f95e8; // 0x00fb9770
Pointer g_011f95ec; // 0x00fb9780
Pointer g_011f95f0; // 0x00fb9790
Quaternion g_011f95f4 = g_011a9bd0; // 0x00fb97a0
Made_00a69940 g_011f9604; // 0x00fb97d0
Quaternion g_011f961c = g_011a9bd0; // 0x00fb97e0
Point2 g_011f962c = g_011f4980; // 0x00fb9810
Point2 g_011f9634 = g_011f4980; // 0x00fb9830
Pointer g_011fa008; // 0x00fb9950
Item_00b54620_00b66f20_4 g_011fa024[10]; // 0x00fb99a0
Zero4 g_011fd9a8[10]; // 0x00fb9a60
Item_00b54620_00b66f20_4 g_011fda48[208]; // 0x00fb9b60
Item_00b54620_00b66f20_4 g_011fdd88[156]; // 0x00fb9b90
Item_00b54620_00b79930_4 g_011fdff8[759]; // 0x00fb9bc0
Item_00b54620_0045cec0_4 g_011febd8[22]; // 0x00fb9bf0
Item_00b54620_0045cec0_4 g_011fec30[22]; // 0x00fb9c20
Pointer g_011fedc4; // 0x00fb9c70
Item_00b54620_0045cec0_4 g_011ff4a0[3]; // 0x00fb9ce0
Item_00b54620_0045cec0_4 g_011ff4ac[6]; // 0x00fb9d10
Zero4 g_011ff768[8]; // 0x00fb9da0
Zero4 g_011ff7e8[8]; // 0x00fb9e70
Zero4 g_011ff8e0[3]; // 0x00fb9f60
Zero4 g_011ff910[3]; // 0x00fb9fb0
Quaternion g_0120002c = g_011a9bd0; // 0x00fba040
Quaternion g_0120003c = g_011a9bd0; // 0x00fba070
Pointer g_012003f4; // 0x00fba100
Zero4 g_01200510[9]; // 0x00fba1f0
Object_00ba3a00 g_012005a4; // 0x00fba2d0
Item_00b54620_00b66f20_4 g_012005c8[2]; // 0x00fba480
Item_00b54620_00b66f20_4 g_012005d0[4]; // 0x00fba4b0
Item_00b54620_00b79930_4 g_012005e0[1]; // 0x00fba4e0
Zero4 g_01200618[6]; // 0x00fba550
Pointer g_012007c4; // 0x00fba6d0
Pointer g_01200810; // 0x00fba750
Pointer g_01200814; // 0x00fba760
Pointer g_01200818; // 0x00fba770
Pointer g_0120083c; // 0x00fba780
Pointer g_01200840; // 0x00fba790
Item_00b54620_00b66f20_4 g_01200c48[50]; // 0x00fba7a0
Item_00b54620_00b66f20_4 g_01200d10[50]; // 0x00fba7d0
Item_00b54620_00b66f20_4 g_01200dd8[57]; // 0x00fba800
Item_00b54620_00b79930_4 g_01200ec0[112]; // 0x00fba830
Item_00b54620_0045cec0_4 g_01201080[17]; // 0x00fba860
Item_00b54620_0045cec0_4 g_012010c4[10]; // 0x00fba890
Pointer g_01201f40; // 0x00fba940
Pointer g_01201f44; // 0x00fba950
Pointer g_01201f48; // 0x00fba960
Pointer g_01201f58; // 0x00fba970
int g_01201f8c = FUN_00a26e20(); // 0x00fbaa20
int g_01201f98 = FUN_00a26e20(); // 0x00fbaa50
int g_01201fa4 = FUN_00a26e20(); // 0x00fbaa80
Pointer g_01201fc4; // 0x00fbaaf0
Pointer g_01201fd0; // 0x00fbab20
Zero4 g_01202148[2]; // 0x00fbabb0
Zero4 g_01202168[2]; // 0x00fbabf0
Pointer g_012021e0; // 0x00fbac50
Pointer g_012021e4; // 0x00fbac60
Item_00b54620_00b79930_4 g_01202230[33]; // 0x00fbac90
Item_00b54620_00b79930_4 g_012022c0[26]; // 0x00fbace0
Item_00b54620_00b79930_4 g_01202350[30]; // 0x00fbad90
Setting_0044f440_0044f4f0 g_012023dc(s_010bc44c, 10000.0f); // 0x00fbae00
Point2 g_012023f4 = g_011f4980; // 0x00fbae50
CriticalSection g_01202600; // 0x00fbb110
Object_00a90ac0 g_011aeb98; // 0x00fbb130
float g_01204400 = 1.0f / g_011afe50; // 0x00fbc9e0
float g_012677d8 = 1.0f / g_011afed0; // 0x00fbca20
Setting_0044f440_0044f4f0 g_01267b10(s_010c4290, 0.00800000038f); // 0x00fbcba0
Setting_0044f440_0044f4f0 g_01267b34(s_010c42d8, 0.0166666675f); // 0x00fbcc10
float g_01267bac = 1.0f / g_011b012c; // 0x00fbccb0
float g_01267bcc = 1.0f / g_011b0194; // 0x00fbccd0
Setting_0044f440_0044f4f0 g_01267bd4(s_010c4af4, 6000000.0f); // 0x00fbcd10
Pointer g_01267be0; // 0x00fbcd40
float g_01267c20 = 1.0f / g_011b02ec; // 0x00fbcd50
Setting_0044f440_0044f4f0 g_01267c6c(s_010c4e90, 1000.0f); // 0x00fbce30
Setting_0044f440_0044f4f0 g_01267c78(s_010c4ea8, 0.170000002f); // 0x00fbce60
Setting_0044f440_0044f4f0 g_01267c84(s_010c4ec4, 0.0f); // 0x00fbce90
Setting_0044f440_0044f4f0 g_01267c90(s_010c4ee4, 1.0f); // 0x00fbcec0
Setting_0044f440_0044f4f0 g_01267c9c(s_010c4f04, 0.600000024f); // 0x00fbcef0
Setting_0044f440_0044f4f0 g_01267ca8(s_010c4f20, 0.0500000007f); // 0x00fbcf20
Setting_0044f440_0044f4f0 g_01267cb4(s_010c4f3c, 14.0f); // 0x00fbcf50
Setting_0044f440_0044f4f0 g_01267cc0(s_010c4f64, 18.0f); // 0x00fbcf80
Setting_0044f440_0044f4f0 g_01267ccc(s_010c4f8c, 0.100000001f); // 0x00fbcfb0
Setting_0044f440_0044f4f0 g_01267cd8(s_010c4fa4, 3.0f); // 0x00fbcfe0
Setting_0044f440_0044f4f0 g_01267ce4(s_010c4fc8, 0.300000012f); // 0x00fbd010
Setting_0044f440_0044f4f0 g_01267cf0(s_010c4fec, 0.300000012f); // 0x00fbd040
Setting_0044f440_0044f4f0 g_01267cfc(s_010c5010, 1.0f); // 0x00fbd070
Setting_0044f440_0044f4f0 g_01267d08(s_010c5034, 1500.0f); // 0x00fbd0a0
Setting_0044f440_0044f4f0 g_01267d14(s_010c504c, 12.0f); // 0x00fbd0d0
Setting_0044f440_0044f4f0 g_01267d20(s_010c5064, 3.5f); // 0x00fbd100
Setting_0044f440_0044f4f0 g_01267d2c(s_010c5078, 1.0f); // 0x00fbd130
Setting_0044f440_0044f4f0 g_01267d38(s_010c5090, 0.5f); // 0x00fbd160
Setting_0044f440_0044f4f0 g_01267d44(s_010c50ac, 0.00999999978f); // 0x00fbd190
Setting_0044f440_0044f4f0 g_01267d50(s_010c50c0, 0.349999994f); // 0x00fbd1c0
Setting_0044f440_0044f4f0 g_01267d5c(s_010c50dc, 0.300000012f); // 0x00fbd1f0
Setting_0044f440_0044f4f0 g_01267d68(s_010c50fc, 0.200000003f); // 0x00fbd220
Setting_0044f440_0044f4f0 g_01267d74(s_010c5114, 1.0f); // 0x00fbd250
Setting_0044f440_0044f4f0 g_01267d8c(s_010c5144, -0.109999999f); // 0x00fbd2a0
Setting_0044f440_0044f4f0 g_01267d98(s_010c5168, 0.200000003f); // 0x00fbd2d0
Setting_0044f440_0044f4f0 g_01267da4(s_010c517c, 0.75f); // 0x00fbd300
Setting_0044f440_0044f4f0 g_01267db0(s_010c5198, 0.200000003f); // 0x00fbd330
Setting_0044f440_0044f4f0 g_01267dbc(s_010c51b4, 0.5f); // 0x00fbd360
Setting_0044f440_0044f4f0 g_01267dd4(s_010c51ec, 6.0f); // 0x00fbd3b0
Setting_0044f440_0044f4f0 g_01267de0(s_010c5208, 3.5f); // 0x00fbd3e0
Setting_0044f440_0044f4f0 g_01267dec(s_010c5224, 0.600000024f); // 0x00fbd410
Setting_0044f440_0044f4f0 g_01267df8(s_010c5240, 0.25f); // 0x00fbd440
Setting_0044f440_0044f4f0 g_01267e10(s_010c5278, 0.899999976f); // 0x00fbd490
__m128 g_01267e30 = g_010c7160; // 0x00fbd560
float g_01267e44 = 1.0f / g_011b06d0; // 0x00fbd570
CriticalSection g_01267e48; // 0x00fbd590
float g_01267e6c = 1.0f / g_011b07d8; // 0x00fbd5b0
float g_01268128 = 1.0f / g_011b0ba0; // 0x00fbd670
CriticalSection g_0126813c; // 0x00fbd6d0
float g_01268170 = 1.0f / g_011b0ba4; // 0x00fbd730
float g_01268184 = 1.0f / g_011b0c18; // 0x00fbd770
float g_012681a4 = 1.0f / g_011b0c3c; // 0x00fbd7f0
float g_012681c8 = 1.0f / g_011b0c48; // 0x00fbd850
int g_011b0cec = FUN_00c903d0(); // 0x00fbd8b0
ListNode g_011b0cf8(17589072, 13173728); // 0x00fbd8e0
ListNode g_011b0f00(17590744, 13213568); // 0x00fbd900
float g_012681e4 = 1.0f / g_011b0f78; // 0x00fbd920
float g_012681f8 = 1.0f / g_011b1290; // 0x00fbd960
CriticalSection g_0126820c; // 0x00fbd9c0
float g_01268260 = 1.0f / g_011b15c4; // 0x00fbda80
float g_01268284 = 1.0f / g_011b15c8; // 0x00fbdae0
Setting_0044f440_0044f4f0 g_01268298(s_010c73a8, 15.0f); // 0x00fbdb20
Setting_0044f440_0044f4f0 g_012682a4(s_010c73c0, 1500.0f); // 0x00fbdb50
Setting_0044f440_0044f4f0 g_012682b0(s_010c73dc, 5.0f); // 0x00fbdb80
float g_012682c4 = 1.0f / g_011b1770; // 0x00fbdbb0
float g_012682c8 = 1.0f / g_011b1838; // 0x00fbdbf0
Pointer g_012682f0; // 0x00fbdc70
float g_01268300 = 1.0f / g_011b194c; // 0x00fbdc80
float g_01268328 = 1.0f / g_011b1a50; // 0x00fbdd00
ListNode g_011b1c14(17598264, 0); // 0x00fbdda0
ListNode g_011b1c24(17598272, 0); // 0x00fbddc0
Quad4 g_01268370 = g_011b1c50; // 0x00fbdde0
float g_012683c4 = 1.0f / g_011b1cbc; // 0x00fbde50
float g_012683d8 = 1.0f / g_011b1cd0; // 0x00fbde90
float g_012683fc = 1.0f / g_011b1f34; // 0x00fbdf30
ListNode g_011b2024(17600228, 13351360); // 0x00fbdf90
float g_01268428 = 1.0f / g_011b2188; // 0x00fbdfb0
float g_0126844c = 1.0f / g_011b21e8; // 0x00fbe050
float g_01268690 = 1.0f / g_011b2920; // 0x00fbe540
float g_012686a8 = 1.0f / g_011b296c; // 0x00fbe580
float g_012686e0 = 1.0f / g_011b2c1c; // 0x00fbe660
float g_012686e4 = 1.0f / g_011b2c48; // 0x00fbe680
float g_012686f0 = 1.0f / g_011b2cf4; // 0x00fbe6a0
Quad3 g_01268700 = g_011b2e60; // 0x00fbe6e0
ListNode g_011b4df4(17627228, 13924384); // 0x00fbeba0
int g_011b5030 = g_011b4fc0; // 0x00fbed80
int g_011b53c0 = g_011b51c0; // 0x00fbefb0
int g_011b54e0 = g_011b7fe0; // 0x00fbf030
int g_011b5848 = g_011b7fe0; // 0x00fbf1f0
float g_01268fb4 = 1.0f / g_011b5c40; // 0x00fbf2e0
int g_01268fd8 = FUN_00cabb00(200, 200, 255, 80); // 0x00fbf300
int g_01268fd4 = FUN_00cabb00(200, 255, 200, 150); // 0x00fbf320
int g_01268fe4 = FUN_00cabb00(240, 240, 240, 255); // 0x00fbf350
int g_01268fe8 = FUN_00cabb00(120, 120, 120, 255); // 0x00fbf380
int g_01268ff4 = FUN_00cabb00(240, 200, 0, 200); // 0x00fbf3a0
ListNode g_011b5f40(17636436, 14051120); // 0x00fbf3c0
int g_01269014 = FUN_00cabb00(140, 240, 140, 140); // 0x00fbf3e0
int g_01269018 = FUN_00cabb00(70, 200, 70, 140); // 0x00fbf410
int g_011b6aa0 = g_011b6a7c; // 0x00fbf680
ListNode g_011b6ca0(17644748, 14187408); // 0x00fbf700
int g_011b6fb8 = g_011b6f78; // 0x00fbf720
int g_011b7240 = g_011b7218; // 0x00fbfa90
int g_011b73e0 = g_011b72a0; // 0x00fbfb30
int g_011b74b8 = g_011b72a4; // 0x00fbfb70
int g_011b74d0 = g_011b72a8; // 0x00fbfbb0
int g_011b74e8 = g_011b72ac; // 0x00fbfbf0
int g_011b7500 = g_011b72b0; // 0x00fbfc30
int g_011b7518 = g_011b72b4; // 0x00fbfca0
ListNode g_011b76d4(17649612, 0); // 0x00fbfe10
ListNode g_011b7814(17650608, 14383456); // 0x00fbfe30
ListNode g_011b7824(17650632, 14383552); // 0x00fbfe50
ListNode g_011b7834(17650660, 14383648); // 0x00fbfe70
float g_01269b24 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fbfe90
float g_01269b20 = 1.0f / g_011b7850; // 0x00fbfee0
ListNode g_011b78dc(17654340, 14393824); // 0x00fbff80
ListNode g_011b7948(17654488, 14394896); // 0x00fbffa0
int g_011b81d0 = g_011b81c4; // 0x00fc0110
ListNode g_011b8330(17661036, 14520224); // 0x00fc0160
ListNode g_011b83ac(17661084, 14521680); // 0x00fc0180
ListNode g_011b8520(17662128, 14548176); // 0x00fc01a0
ListNode g_011b8660(17662512, 14566368); // 0x00fc01c0
int g_011b8b30 = g_011b8820; // 0x00fc01e0
int g_011b8b90 = g_011b8828; // 0x00fc0590
int g_011b9198 = g_011b9170; // 0x00fc08f0
Quad4 g_0126a3e0 = g_011b9240; // 0x00fc09a0
int g_011b9570 = g_011b9560; // 0x00fc0ad0
int g_011b9850 = g_011b9840; // 0x00fc0b20
int g_011b9940 = g_011b9934; // 0x00fc0e90
int g_011ba190 = g_011ba090; // 0x00fc1690
int g_011ba958 = g_011ba8a4; // 0x00fc1eb0
int g_011bacb0 = g_011bac40; // 0x00fc2180
int g_011bb400 = g_011b7fe0; // 0x00fc2e30
int g_011bbae0 = g_011bbaa0; // 0x00fc3430
int g_011bbec0 = g_011bbe08; // 0x00fc38f0
int g_011bbf68 = g_011bc1c4; // 0x00fc3930
int g_011bc3a0 = g_011bc318; // 0x00fc3bb0
int g_011bc4d8 = g_011bc3f4; // 0x00fc3bf0
int g_011bc718 = g_011bc6a8; // 0x00fc4070
int g_011bce98 = g_011bce30; // 0x00fc4b60
int g_011bd158 = g_011bd100; // 0x00fc5220
int g_011bd250 = g_011bd228; // 0x00fc5630
int g_011bd2f8 = g_011b7fe0; // 0x00fc5830
int g_011bd5fc = g_011bd5d8; // 0x00fc64e0
int g_011bd7f8 = g_011bd7d0; // 0x00fc6b30
int g_011bd8b0 = g_011bd888; // 0x00fc6bc0
int g_011bd908 = g_011bd8f8; // 0x00fc6c50
int g_011bd9a0 = g_011bd990; // 0x00fc6ce0
int g_011bdab0 = g_011bbc80; // 0x00fc6ec0
int g_011bdb24 = g_011bbc80; // 0x00fc6fb0
int g_011bdb74 = g_011bbc80; // 0x00fc7030
Object_004ed900 g_0126f0f8; // 0x00fc72c0
Made_00e91e30 g_0126f104; // 0x00fc72d0
CriticalSection g_0126f600; // 0x00fc73e0
Object_00b71300 g_0126f5cc; // 0x00fc7400
Object_00acb720 g_0126fbb4; // 0x00fc78bc
Made_00ec3a1b g_0126fc48; // 0x00fc791c
Object_00ec3b35 g_0126fc95; // 0x00fc793c
