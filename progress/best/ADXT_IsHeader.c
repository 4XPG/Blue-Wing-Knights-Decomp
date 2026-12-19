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

s32 ADX_DecodeInfo(s16 *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

s32 ADXT_IsHeader(u16 *arg0, s32 arg1, s32 *arg2) {
    s16 sp10;
    M2C_UNK sp12;
    M2C_UNK sp13;
    M2C_UNK sp14;
    M2C_UNK sp15;
    M2C_UNK sp18;
    M2C_UNK sp1C;
    M2C_UNK sp20;
    s32 var_2;
    u16 temp_3;

    var_2 = 0;
    if (arg1 >= 2) {
        temp_3 = *arg0;
        if ((((temp_3 >> 8) | (temp_3 << 8)) & 0xFFFF) == 0x8000) {
            if (ADX_DecodeInfo(&sp10, &sp12, &sp13, &sp14, &sp15, &sp20, &sp18, &sp1C) < 0) {
                return 0;
            }
            var_2 = 1;
            *arg2 = (s32) sp10;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
