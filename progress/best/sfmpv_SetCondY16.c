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

M2C_UNK SFD_SetMpvCond(s32, M2C_UNK, M2C_UNK);      /* extern */
s32 SFHDS_GetColType(s32);                          /* extern */
s32 SFSET_GetCond(M2C_UNK);                         /* extern */

void sfmpv_SetCondY16(s32 arg0) {
    M2C_UNK var_6;
    s32 temp_2;

    if (SFSET_GetCond(0x1C) != 0) {
        temp_2 = SFHDS_GetColType(arg0);
        var_6 = 1;
        if ((temp_2 == 0) || (var_6 = 0, (temp_2 > 0)) || (temp_2 != -1)) {
            SFD_SetMpvCond(arg0, 5, var_6);
        }
    }
}
