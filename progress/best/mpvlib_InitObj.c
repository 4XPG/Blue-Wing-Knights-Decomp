/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_0041A2D4;

void mpvlib_InitObj(void *arg0) {
    s32 temp_3;

    temp_3 = *(s32 *)0x01BDB8A8;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_3 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) D_0041A2D4;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) D_0041A2D4;
}
