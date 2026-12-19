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
M2C_UNK SFLIB_SetErr(M2C_UNK, M2C_UNK);             /* extern */
s32 SFSET_GetCond(void *, M2C_UNK);                 /* extern */

s32 SFD_GetOutPan(void *arg0, s32 arg1) {
    s32 var_2;

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A2);
        return 0;
    }
    var_2 = SFSET_GetCond(arg0, 6);
    if (var_2 != 0) {
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C84), s32 (**)(void *, s32), 8)(arg0, arg1);
    }
    return var_2;
}
