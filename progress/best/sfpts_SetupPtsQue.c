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

M2C_UNK memset(s32, M2C_UNK, s32);                  /* extern */

void sfpts_SetupPtsQue(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_18;

    temp_16 = ((u32) (arg1 + 3) >> 2) * 4;
    temp_18 = arg2 - 4;
    memset(temp_16, 0, temp_18);
    M2C_FIELD(arg0, s32 *, 0) = temp_16;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_18 / 12);
}
