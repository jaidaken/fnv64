// A map that deletes itself. The comment after it is its address, then its symbol.
struct Pool { void FUN_00aa4060(void*); };
extern Pool g_011f6238;
struct B_00000000_00ec1a90 { B_00000000_00ec1a90(); virtual ~B_00000000_00ec1a90(); static void operator delete(void* p) { int a; int b; int c; int d; int e; int f; int g; g_011f6238.FUN_00aa4060(p); } };
B_00000000_00ec1a90::B_00000000_00ec1a90() {} // 0xec2ff0 ??_GB_00000000_00ec1a90
