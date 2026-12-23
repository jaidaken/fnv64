// Colours, texts, activities and vertex declarations of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" double log_unused(double);
struct Timer { Timer() { FUN_00aa50f0(GetTickCount()); } void FUN_00aa50f0(unsigned long); int data[4]; };
Timer g_011f3560; // 0xfb41d0
extern const float g_0106c2c8; extern const float g_0106c2cc;
float g_011d7174 = g_0106c2c8 + g_0106c2cc; // 0xf88bb0
extern const float g_010a594c;
extern const double g_01011590;
float g_011f8f0c = g_010a594c * g_01011590; // 0xfb94b0
struct Decl
{
    __forceinline Decl(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { kind = a; high = b; mid = c; low = d; }
    unsigned int kind : 32; unsigned int low : 20; unsigned int mid : 4; unsigned int high : 8;
};
Decl g_011f7184(0, 0, 0, 0); // 0xfb8060
Decl g_011f718c(0, 1, 0, 0); // 0xfb80d0
Decl g_011f7194(1, 0, 0, 0); // 0xfb8140
Decl g_011f719c(2, 0, 0, 0); // 0xfb81b0
int FUN_00430bc0(int);
int g_011da28c[] = {FUN_00430bc0(0), FUN_00430bc0(1), FUN_00430bc0(2), FUN_00430bc0(3), FUN_00430bc0(4), 101}; // 0xf90990
int FUN_00718e90(int, int, int, int);
int g_011dac50[] = {FUN_00718e90(26, 255, 128, 255), FUN_00718e90(46, 207, 255, 255), FUN_00718e90(255, 182, 66, 255), FUN_00718e90(197, 255, 255, 255)}; // 0xf92d50
struct Matrix { int data[9]; };
extern Matrix g_011a9448;
Matrix g_011e09ec = g_011a9448; // 0xfa9220
struct Row_006815c0 { Row_006815c0() { data[0] = 0; for (int i = 0; i < 3; i++) data[i] = i; } int data[3]; };
extern "C" double FUN_00eca920_unused(double);
struct Name_00a7b610 { Name_00a7b610(const char*, void*); int data[2]; };
extern const char s_010c3a1c[]; extern int g_011f4a80;
Name_00a7b610 g_012043f0(s_010c3a1c, &g_011f4a80); // 0xfbc9c0
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
Vector4 g_011f8d08[] = {Vector4(0.0f, 0.5f, 1.0f, 0.0f), Vector4(-0.5f, 1.0f, 0.0f, -0.5f), Vector4(0.0f, 0.0f, 0.5f, 0.0f)}; // 0xfb8a60
extern const float g_010a578c;
struct Set_0045cfe0_0044f4f0 { Set_0045cfe0_0044f4f0(const char*, int); ~Set_0045cfe0_0044f4f0(); int data[3]; };
struct Source { int* FUN_0043d4d0(); };
extern Source g_011c63cc; extern const char s_01017ffc[];
Set_0045cfe0_0044f4f0 g_011c3c90(s_01017ffc, *g_011c63cc.FUN_0043d4d0() * *g_011c63cc.FUN_0043d4d0() + *g_011c63cc.FUN_0043d4d0() + *g_011c63cc.FUN_0043d4d0() + 1); // 0xf38300
struct Text_0045cfe0_0044f4f0 { Text_0045cfe0_0044f4f0(const char*, const char*); ~Text_0045cfe0_0044f4f0(); int data[3]; };
extern const char s_010741ec[]; extern const char s_010741d4[]; extern const char s_010741bc[]; extern const char s_010741a4[]; extern const char s_01074190[];
extern const char s_01074178[]; extern const char s_01074160[]; extern const char s_01074148[]; extern const char s_01074138[]; extern const char s_0107411c[];
Text_0045cfe0_0044f4f0 g_011da1b0[] = {Text_0045cfe0_0044f4f0(s_010741d4, s_010741ec), Text_0045cfe0_0044f4f0(s_010741a4, s_010741bc), Text_0045cfe0_0044f4f0(s_01074178, s_01074190), Text_0045cfe0_0044f4f0(s_01074148, s_01074160), Text_0045cfe0_0044f4f0(s_0107411c, s_01074138)}; // 0xf90480
struct Activity_006444e0 { Activity_006444e0(void*, void*, void*, void*); int data[4]; };
extern int g_011ccf70, g_011cd36c, g_011cd58c, g_011cd708, g_011cdb18, g_011cd9c4, g_011cd99c, g_011cdeb0, g_011cde44, g_011cd9a8, g_011cd2a0, g_011cd0d8;
Activity_006444e0 g_011cd680[] = {Activity_006444e0(&g_011cd708, &g_011cd58c, &g_011cd36c, &g_011ccf70), Activity_006444e0(&g_011cdeb0, &g_011cd99c, &g_011cd9c4, &g_011cdb18), Activity_006444e0(&g_011cd9a8, &g_011cde44, &g_011cd9c4, &g_011cdb18), Activity_006444e0(&g_011cd0d8, &g_011cd2a0, &g_011cd9c4, &g_011cdb18)}; // 0xf5cb40
#include <string>
std::string g_011f8ba4; // 0xfb8790
std::string g_011f8b84; // 0xfb87c0
struct Bits { Bits() : count(0), data(0) { FUN_00b07f20(4); } ~Bits() { count = 0; delete data; data = 0; } void FUN_00b07f20(int); unsigned short count; int* data; };
