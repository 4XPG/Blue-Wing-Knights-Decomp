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
M2C_UNK sfsee_UpdateEByteRate(void *, M2C_UNK);     /* extern */

s32 SFD_SetTotTime(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    void *temp_3;

    var_2 = SFLIB_CheckHn();
    if (var_2 != 0) {
        return SFLIB_SetErr(0, 0xFF00015A);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x2A70);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 0xDB8) = arg2;
        M2C_FIELD(temp_3, s32 *, 0xDB4) = arg1;
        sfsee_UpdateEByteRate(arg0, 0xFF00015A);
        var_2 = 0;
    }
    return var_2;
}
