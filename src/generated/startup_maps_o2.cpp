// String maps, reports and constants of the engine and of Havok. The comment after each definition is the address of its start-up function.
#include <math.h>
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct Semaphore { Semaphore() { used = 0; limit = 1; handle = CreateSemaphoreA(0, 0, 1, 0); } ~Semaphore() { CloseHandle(handle); } volatile int used; volatile int limit; void* handle; };
float g_011f400c = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb5290
float g_011f49fc = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb5a70
float g_01269b1c = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfbfeb0
inline float Sqrt(float x) { return (float)sqrt(x); }
float g_0126f9c4 = Sqrt(3.402823466e+38f); // 0xfc7580
struct Vector4 { Vector4(float v) { FUN_00a6db50(v, v, v, v); } void FUN_00a6db50(float, float, float, float); float data[4]; };
Vector4 g_011f3704(-3.402823466e+38f); // 0xfb4b60
void* FUN_00aa1070(unsigned int);
struct MapBase
{
    MapBase(unsigned int n) : size(n), table((void**)FUN_00aa1070(n * 4)) { memset(table, 0, size * 4); }
    virtual ~MapBase();
    unsigned int size; void** table; int count;
};
struct Map_00c75ed0 : MapBase { Map_00c75ed0(unsigned int n) : MapBase(n) {} virtual ~Map_00c75ed0(); };
Map_00c75ed0 g_011b0300(37); // 0xfbd520
struct Map_00cbc740 : MapBase { Map_00cbc740(unsigned int n) : MapBase(n) {} virtual ~Map_00cbc740(); };
Map_00cbc740 g_011b2190(37); // 0xfbdff0
struct Report { Report(void* a, int b, void* c) { FUN_00db7ab0(a, b, c); } virtual ~Report() {} void FUN_00db7ab0(void*, int, void*); int data[4]; };
extern int g_010cf778; extern int g_010d59b8;
struct Color { Color() { float one = 1.0f; FUN_00ca9360(&one); limit = 3.40282002e+38f; } void FUN_00ca9360(const float*); int index; float limit; };
Color g_011b8898; // 0xfc02b0
struct Reporter_00db7ab0 { Reporter_00db7ab0(void*, int, void*); virtual ~Reporter_00db7ab0() {} int data[4]; };
Reporter_00db7ab0 g_01268b0c(&g_010d59b8, -1, &g_010cf778); // 0xfbeb70
struct Query_00eab8a0 { Query_00eab8a0(float, void*); virtual ~Query_00eab8a0() {} int data[4]; };
extern int g_011f426c;
Query_00eab8a0 g_0126fa68(1.0f, &g_011f426c); // 0xfc7680
