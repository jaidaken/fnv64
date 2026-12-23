// The buffered read of a file. The comment after it is its address.
#include <string.h>
unsigned int FUN_00aa8610(const void*, unsigned int, unsigned int, void*);
struct File
{
    char head[0x10]; unsigned int size; unsigned int end; unsigned int at; unsigned int place; char* buffer; void* file; int other; bool good;
    bool FUN_00aa15a0(); unsigned int Read(void* t, unsigned int n) { unsigned int r = FUN_00aa8610(t, 1, n, file); place += r; return r; } unsigned int F_00aa1750(void* to, unsigned int count); unsigned int F_00aa1810(const void* from, unsigned int count);
};
unsigned int File::F_00aa1750(void* to, unsigned int count)
{
    if (good)
    {
        unsigned int left = end - at;
        unsigned int total = 0;
        if (count > left)
        {
            if (left > 0) { memmove(to, buffer + at, left); to = (char*)to + left; count -= left; total = left; }
            FUN_00aa15a0();
            if (count > size) return Read(to, count) + total;
            end = Read(buffer, size);
            if (end < count) count = end;
        }
        memmove(to, buffer + at, count);
        at += count;
        return total + count;
    }
    return 0;
} // 0xaa1750
