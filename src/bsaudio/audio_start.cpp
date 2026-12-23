// Starts the audio system. The comment after it is its address, then its symbol.
extern __declspec(thread) int t_memory;
struct Context { Context(int c) { int before = t_memory; old = before; t_memory = c; } ~Context() { int before = old; t_memory = before; } int old; };
struct Setting_ { int head; bool value; };
extern Setting_ g_011f6d9c; extern bool g_01202800;
inline const bool* Get(Setting_* s) { const bool* v = s ? &s->value : (g_01202800 = false, &g_01202800); return v; }
struct Timer_ { void FUN_00aea150(); };
struct Manager { void FUN_00ad9f30(); };
Manager* FUN_00ad9060();
struct AudioStart { int head; bool done; bool ready; bool threads; int pad[3]; Timer_ timer; void F_00ad7020(int); };
void AudioStart::F_00ad7020(int)
{
    Context context(11);
    if (!*Get(&g_011f6d9c)) { done = false; ready = false; return; }
    timer.FUN_00aea150();
    if (threads) FUN_00ad9060()->FUN_00ad9f30();
    ready = true;
} // 0xad7020
