// Spin locks, tasklets, zeroed vector arrays and other engine globals. The comment after each definition is the address of its start-up function.
#include <math.h>
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct SpinLock { SpinLock() : owner(0), count(0) {} volatile int owner; volatile int count; };
SpinLock g_011f3ea0; // 0xfb4d90
SpinLock g_011f42a0; // 0xfb5640
SpinLock g_011f4480; // 0xfb57d0
SpinLock g_011f9ea0; // 0xfb98f0
SpinLock g_011f9ec0; // 0xfb9900
SpinLock g_01267b80; // 0xfbcc80
float g_011f3fec = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb51e0
extern bool g_011ad80e;
bool g_01201fd4 = g_011ad80e; // 0xfbab30
extern float g_01267bcc;
float g_01267bd0 = g_01267bcc * 32.0; // 0xfbccf0
extern int g_010d6ae4;
bool g_011b7b89 = g_010d6ae4 == 1; // 0xfbffc0
extern int g_011a7ed4;
float g_011f3658 = 1.0f / g_011a7ed4; // 0xfb49d0
struct Point3 { int x; int y; int z; };
extern Point3 g_011f426c;
Point3 g_011f365c = g_011f426c; // 0xfb49f0
inline float Cos(float x) { return (float)cos(x); }
float g_012686dc = Cos(0.008726646192371845f); // 0xfbe640
struct Vector4 { Vector4(float v) { FUN_00a6db50(v, v, v, v); } void FUN_00a6db50(float, float, float, float); float data[4]; };
struct Tasklet { Tasklet(int kind) { FUN_00b00e40(kind); } virtual ~Tasklet() {} void FUN_00b00e40(int); int data[8]; };
struct TaskletA : Tasklet { TaskletA() : Tasklet(0) {} virtual void run(); };
struct TaskletB : Tasklet { TaskletB() : Tasklet(1) {} virtual void run(); };
TaskletA g_0126782c; // 0xfbcb40
TaskletB g_01267b0c; // 0xfbcb70
struct Zero4 { Zero4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {} float x; float y; float z; float w; };
Zero4 g_011fa0c0[37]; // 0xfb99f0
Zero4 g_011ff4c8[11]; // 0xfb9d40
Zero4 g_011ff578[31]; // 0xfb9d70
Zero4 g_012010f0[164]; // 0xfba8c0
Zero4 g_01201b30[63]; // 0xfba8f0
Zero4 g_01202048[16]; // 0xfbab80
struct Semaphore { Semaphore() { used = 0; limit = 1; handle = CreateSemaphoreA(0, 0, 1, 0); } ~Semaphore() { CloseHandle(handle); } int used; int limit; void* handle; };
extern const char* g_0109b220;
struct FixedString
{
    FixedString(const FixedString& other) { if (other.p != g_0109b220) InterlockedIncrement((volatile long*)(other.p - 8)); p = other.p; }
    ~FixedString() { if (p != g_0109b220) InterlockedDecrement((volatile long*)(p - 8)); }
    const char* p;
};
extern FixedString g_011f49e0;
FixedString g_0126f750(g_011f49e0); // 0xfc7490
void* FUN_00aa1070(unsigned int);
struct MapBase
{
    MapBase(unsigned int n) : size(n), table((void**)FUN_00aa1070(n * 4)) { memset(table, 0, size * 4); }
    virtual ~MapBase();
    unsigned int size; void** table; int count;
};
struct Map_00c75d90 : MapBase { Map_00c75d90(unsigned int n) : MapBase(n) {} virtual ~Map_00c75d90(); };
Map_00c75d90 g_011b02f0(37); // 0xfbd4e0
struct Holder { Holder(int a, int b, int c) { FUN_00db7ab0(a, b, c); } ~Holder() {} void FUN_00db7ab0(int, int, int); int data[4]; };
