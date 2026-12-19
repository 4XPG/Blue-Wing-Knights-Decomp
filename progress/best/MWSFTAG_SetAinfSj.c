/* machine draft (m2c) for ee-gcc-2.96 -O1 -G8, tried by autopilot */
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

s32 SFD_SetUsrSj(s32, M2C_UNK, s32, M2C_UNK);       /* extern */
s32 mwsftag_IsPlayM1V();                            /* extern */

s32 MWSFTAG_SetAinfSj(void *arg0) {
    s32 temp_3;
    s32 var_2;

    if (mwsftag_IsPlayM1V() != 1) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0xE8);
        var_2 = 0;
        if (temp_3 != 0) {
            var_2 = (SFD_SetUsrSj(M2C_FIELD(arg0, s32 *, 0x40), 2, temp_3, 0) == 0) ? 0 : -1;
        }
        return var_2;
    }
    return 0;
}
