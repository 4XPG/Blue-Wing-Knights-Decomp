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

s32 SFSET_GetCond(M2C_UNK);                         /* extern */

void sftim_ResetVtimeTmr(void *arg1) {
    s32 var_2;

    if (SFSET_GetCond(0x47) == 1) {
        var_2 = M2C_FIELD(arg1, s32 *, 0x264);
    } else {
        var_2 = M2C_FIELD(arg1, s32 *, 0x298);
    }
    M2C_FIELD(arg1, s32 *, 0x28C) = var_2;
}
