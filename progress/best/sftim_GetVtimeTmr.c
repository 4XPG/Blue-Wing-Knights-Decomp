/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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
extern M2C_UNK D_0041BB60;

void sftim_GetVtimeTmr(void *arg1, s32 *arg2, s32 *arg3) {
    if (SFSET_GetCond(0x47) == 1) {
        *arg2 = M2C_FIELD(arg1, s32 *, 0x264) - M2C_FIELD(arg1, s32 *, 0x28C);
        *arg3 = M2C_FIELD(&D_0041BB60, s32 *, 8);
        return;
    }
    *arg2 = M2C_FIELD(arg1, s32 *, 0x298) - M2C_FIELD(arg1, s32 *, 0x28C);
    *arg3 = M2C_FIELD(arg1, s32 *, 0x29C);
}
