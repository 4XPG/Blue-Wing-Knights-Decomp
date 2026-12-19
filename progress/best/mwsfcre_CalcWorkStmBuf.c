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

void mwsfcre_CalcWorkStmBuf(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    s32 temp_12;
    s32 temp_13;
    s32 temp_13_2;
    s32 temp_14;
    s32 temp_2;
    s32 temp_3;

    temp_13 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_14 = M2C_FIELD(arg0, s32 *, 0);
    temp_13_2 = (temp_13 <= 0) ? 1 : temp_13;
    temp_12 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_14 == 2) {
        *arg1 = (((s32) ((temp_12 < 0) ? (temp_12 + 0x3FFF) : temp_12) >> 0xE) * temp_13_2) << 0xB;
        *arg2 = 0;
        *arg3 = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
        return;
    }
    if (temp_14 == 3) {
        temp_3 = (s32) ((temp_12 < 0) ? (temp_12 + 0x3FFF) : temp_12) >> 0xE;
        *arg1 = (temp_3 * temp_13_2) << 0xB;
        *arg2 = 0;
        *arg3 = (temp_3 << 0xA) + 0x800;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
        return;
    }
    temp_2 = (s32) ((temp_12 < 0) ? (temp_12 + 0x3FFF) : temp_12) >> 0xE;
    *arg1 = (temp_2 * temp_13_2) << 0xB;
    *arg2 = 0;
    *arg3 = (temp_2 << 0xA) + 0x800;
    *arg4 = 0x5DCC;
    *arg5 = 0x5F0C;
    *arg6 = 0x81C0;
}
