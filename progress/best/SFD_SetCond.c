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
M2C_UNK SFSET_SetCond(s32, s32, s32);               /* extern */
M2C_UNK sfset_SetCondAll(s32, s32);                 /* extern */
M2C_UNK sfset_SetUsrCond(s32, s32, s32);            /* extern */
extern M2C_UNK D_0041B9B0;

s32 SFD_SetCond(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        sfset_SetCondAll(arg1, arg2);
        *(&D_0041B9B0 + (arg1 * 4)) = arg2;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000112);
    }
    SFSET_SetCond(arg0, arg1, arg2);
    sfset_SetUsrCond(arg0, arg1, arg2);
    return 0;
}
