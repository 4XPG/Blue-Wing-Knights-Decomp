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

s32 SFLIB_CheckHn();                                /* extern */
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);                 /* extern */
s32 SFSET_GetCond(s32, s32);                        /* extern */
extern M2C_UNK D_0041B9B0;

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_2;

    if (arg0 == 0) {
        var_2 = *(&D_0041B9B0 + (arg1 * 4));
        /* Duplicate return node #7. Try simplifying control flow for better match */
        *arg2 = var_2;
        return 0;
    }
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000113);
    }
    var_2 = SFSET_GetCond(arg0, arg1);
    *arg2 = var_2;
    return 0;
}
