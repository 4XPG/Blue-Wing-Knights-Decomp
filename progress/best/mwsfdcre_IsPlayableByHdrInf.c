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

s32 mwsfdcre_IsPlayableByHdrInf(void *arg0) {
    s32 temp_4;
    s32 temp_7;
    s32 var_2;
    s32 var_2_2;

    temp_7 = M2C_FIELD(arg0, s32 *, 4);
    var_2 = 0;
    if ((temp_7 != 0) && ((M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(arg0, s32 *, 0xC)) <= 0x65400) && (temp_7 != 2)) {
        var_2 = 1;
        if (temp_7 == 1) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
            var_2 = 1;
            if (temp_4 != 0x2EE0) {
                if (temp_4 < 0x2EE1) {
                    if (temp_4 == 0) {
                        return 1;
                    }
                    var_2_2 = 0x1770;
                    goto block_12;
                }
                var_2 = 1;
                if (temp_4 != 0x5DC0) {
                    var_2_2 = 0xBB80;
block_12:
                    if (temp_4 == var_2_2) {
                        return 1;
                    }
                    return 0;
                }
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}
