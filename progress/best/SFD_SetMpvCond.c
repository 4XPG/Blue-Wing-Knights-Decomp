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

s32 MPV_SetCond(s32, s32, s32);                     /* extern */
s32 SFLIB_CheckHn();                                /* extern */
M2C_UNK SFLIB_SetErr(void *, M2C_UNK);              /* extern */

void SFD_SetMpvCond(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;

    var_3 = 0;
    if (arg0 != NULL) {
        if (SFLIB_CheckHn() != 0) {
            SFLIB_SetErr(NULL, 0xFF000181);
            return;
        }
        var_3 = *M2C_FIELD(arg0, s32 **, 0x1B30);
        goto block_5;
    }
block_5:
    if (MPV_SetCond(var_3, arg1, ((arg1 ^ 5) != 0) ? arg2 : 0) != 0) {
        SFLIB_SetErr(arg0, 0xFF000F12);
    }
}
