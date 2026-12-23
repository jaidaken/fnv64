// Global values of the engine that need code at start-up. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long);
void FUN_00aa10f0(void*);
void FUN_00a47600(void*);
extern const float g_0102f070_unused;

struct Buffer { Buffer() {} ~Buffer() { FUN_00aa10f0(p); } void* p; };
Buffer g_011f5e44; // 0xfb6180
struct ArrayA { ArrayA() {} virtual ~ArrayA() { FUN_00a47600(p); } void* p; };
ArrayA g_011ac040; // 0xfb65d0
struct ArrayB { ArrayB() {} virtual ~ArrayB() { FUN_00aa10f0(p); } void* p; };
ArrayB g_011ae5d8; // 0xfba700
struct ArrayC
{
    ArrayC() : p(0), size(0), used(0) {}
    ~ArrayC() { Clear(); }
    void Clear() { if (p) { Free(p); p = 0; used = 0; size = 0; } }
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
    void* p; int size; int used;
};
ArrayC g_011ada00; // 0xfba020
ArrayC g_011ada10; // 0xfba030
struct PlainA { PlainA() {} virtual ~PlainA() {} int data; };
PlainA g_011b7c00; // 0xfbffd0
struct PlainB { PlainB() {} virtual ~PlainB() {} int data; };
PlainB g_011bdee0; // 0xfc7190
struct ThreadSlot { ThreadSlot() { index = TlsAlloc(); } ~ThreadSlot() { TlsFree(index); } unsigned long index; };
ThreadSlot g_01268108; // 0xfbd610
ThreadSlot g_012681d8; // 0xfbd8c0
ThreadSlot g_0126835c; // 0xfbdd80
ThreadSlot g_012687c8; // 0xfbe810
struct Pair { Pair() : a(0), b(0) {} int a; int b; };
struct Tasklet { Tasklet(int kind) { Initialize_00b00e40(kind); } virtual ~Tasklet() {} void Initialize_00b00e40(int); int data[8]; };
