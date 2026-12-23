// Global values of the game that need code at start-up. The comment after each definition is the address of its start-up function.
void FUN_00ae83e0_unused();
struct List { List() : item(0), next(0) {} ~List() { int a; int b; int c; FUN_00ae83e0(); } void FUN_00ae83e0(); int item; int next; };
List g_011f3348; // 0xfb3360
List g_011f3350; // 0xfb3390
struct Name { Name() {} ~Name() {} int data; };
bool FUN_0050e6c0();
struct Counter { Counter() : count(0), flag(false) {} int count; bool flag; };
Counter g_011f6c88; // 0xfb6c00
struct Pair { Pair() : a(0), b(0) {} int a; int b; };
Pair g_01202e40; // 0xfbbb40
struct Setting { float* FUN_00403e20(); int* FUN_0043d4d0(); };
extern Setting g_011d9774; extern Setting g_011ccc40; extern Setting g_011c9fb8;
float g_011d979c = *g_011d9774.FUN_00403e20() * 255.0; // 0xf8fa80
float g_011ccc60 = 1.0f / *g_011ccc40.FUN_00403e20(); // 0xf587a0
int g_011c9f6c = *g_011c9fb8.FUN_0043d4d0(); // 0xf4b250
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
void* g_011dd3b0 = CreateEventA(0, 0, 0, 0); // 0xf9e0e0
struct Lock { Lock() : owner(-1), held(false), count(0) {} ~Lock() {} int owner; bool held; int count; };
Lock g_011f6df0; // 0xfb7080
struct Base { Base() {} virtual ~Base() {} };
struct Derived : Base { Derived() {} virtual void other(); };
Derived g_011f8ebc; // 0xfb92a0
