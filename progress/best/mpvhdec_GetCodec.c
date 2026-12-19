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

s32 MPV_CheckDelim(s32);                            /* extern */
s32 MPV_SearchDelim(s32, s32, M2C_UNK);             /* extern */

s32 mpvhdec_GetCodec(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 var_2;

    if (M2C_FIELD(arg0, s32 *, 0x354) == 0) {
        temp_2 = MPV_SearchDelim(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x40);
        temp_3 = temp_2 + 4;
        if (temp_2 != 0) {
            temp_2_2 = MPV_SearchDelim(temp_3, M2C_FIELD(arg1, s32 *, 4) - (temp_3 - M2C_FIELD(arg1, s32 *, 0)), -1);
            if ((temp_2_2 != 0) && ((temp_2_3 = MPV_CheckDelim(temp_2_2), var_2 = 2, ((temp_2_3 & 0x10) != 0)) || (var_2 = 1, (temp_2_3 != 0)))) {
                M2C_FIELD(arg0, s32 *, 0x354) = var_2;
            }
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x354);
}
