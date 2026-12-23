// The object tables of DirectInput (dinput8.lib: mouse, keyboard, joystick). That library keeps them in its code section.
struct Guid { unsigned int a; unsigned short b; unsigned short c; unsigned char d[8]; };
struct ObjectFormat { const Guid* type; unsigned int offset; unsigned int kind; unsigned int flags; };
extern const Guid g_01100ee4;
extern const Guid g_01100ef4;
extern const Guid g_01100f04;
extern const Guid g_01100f14;
extern const Guid g_01100f24;
extern const Guid g_01100f34;
extern const Guid g_01100f44;
extern const Guid g_01100f54;
extern const Guid g_01100f64;
#pragma section(".text", read, execute)
#define IN_TEXT __declspec(allocate(".text"))
IN_TEXT extern const ObjectFormat joystick_objects[44] = {
    {&g_01100ee4, 0, 0x80ffff03, 0x100},
    {&g_01100ef4, 4, 0x80ffff03, 0x100},
    {&g_01100f04, 8, 0x80ffff03, 0x100},
    {&g_01100f14, 12, 0x80ffff03, 0x100},
    {&g_01100f24, 16, 0x80ffff03, 0x100},
    {&g_01100f34, 20, 0x80ffff03, 0x100},
    {&g_01100f44, 24, 0x80ffff03, 0x100},
    {&g_01100f44, 28, 0x80ffff03, 0x100},
    {&g_01100f64, 32, 0x80ffff10, 0x0},
    {&g_01100f64, 36, 0x80ffff10, 0x0},
    {&g_01100f64, 40, 0x80ffff10, 0x0},
    {&g_01100f64, 44, 0x80ffff10, 0x0},
    {0, 48, 0x80ffff0c, 0x0},
    {0, 49, 0x80ffff0c, 0x0},
    {0, 50, 0x80ffff0c, 0x0},
    {0, 51, 0x80ffff0c, 0x0},
    {0, 52, 0x80ffff0c, 0x0},
    {0, 53, 0x80ffff0c, 0x0},
    {0, 54, 0x80ffff0c, 0x0},
    {0, 55, 0x80ffff0c, 0x0},
    {0, 56, 0x80ffff0c, 0x0},
    {0, 57, 0x80ffff0c, 0x0},
    {0, 58, 0x80ffff0c, 0x0},
    {0, 59, 0x80ffff0c, 0x0},
    {0, 60, 0x80ffff0c, 0x0},
    {0, 61, 0x80ffff0c, 0x0},
    {0, 62, 0x80ffff0c, 0x0},
    {0, 63, 0x80ffff0c, 0x0},
    {0, 64, 0x80ffff0c, 0x0},
    {0, 65, 0x80ffff0c, 0x0},
    {0, 66, 0x80ffff0c, 0x0},
    {0, 67, 0x80ffff0c, 0x0},
    {0, 68, 0x80ffff0c, 0x0},
    {0, 69, 0x80ffff0c, 0x0},
    {0, 70, 0x80ffff0c, 0x0},
    {0, 71, 0x80ffff0c, 0x0},
    {0, 72, 0x80ffff0c, 0x0},
    {0, 73, 0x80ffff0c, 0x0},
    {0, 74, 0x80ffff0c, 0x0},
    {0, 75, 0x80ffff0c, 0x0},
    {0, 76, 0x80ffff0c, 0x0},
    {0, 77, 0x80ffff0c, 0x0},
    {0, 78, 0x80ffff0c, 0x0},
    {0, 79, 0x80ffff0c, 0x0}}; // 0x00ee7f20
