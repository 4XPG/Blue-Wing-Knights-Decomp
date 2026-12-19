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

M2C_UNK ADX_DecodeInfo(M2C_UNK *, M2C_UNK *, s8 *, M2C_UNK *, s8 *, s32, s32, M2C_UNK *); /* extern */

void ADXSJE_GetInfo(s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp10;
    M2C_UNK sp12;
    s8 sp13;
    M2C_UNK sp14;
    s8 sp15;
    M2C_UNK sp18;

    ADX_DecodeInfo(&sp10, &sp12, &sp13, &sp14, &sp15, arg4, arg5, &sp18);
    *arg3 = (s32) sp15;
    *arg2 = (s32) sp13;
}
