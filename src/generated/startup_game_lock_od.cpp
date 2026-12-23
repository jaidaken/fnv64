// The game lock. The comment after each definition is the address of its start-up function.
struct Slot { ~Slot(); int data; };
struct Lock_00c46530 { Lock_00c46530(int, int); virtual ~Lock_00c46530() { Free(slots); } static void Free(Slot* old) { delete[] old; Nothing(); } static void Nothing() { int a; } Slot* slots; int data[3]; };
struct GameLock : Lock_00c46530 { GameLock(int a, int b) : Lock_00c46530(a, b) { int c[4]; } virtual void x1(); };
GameLock g_01202e20(0, 1000); // 0xfbbb00
