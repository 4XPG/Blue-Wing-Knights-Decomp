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

s32 sfmpv_IsDefect(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    u32 temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1B30), u32 *, 0x74);
    if (temp_5 != 3) {
        var_2 = 0;
        if (temp_5 < 4U) {
            var_2 = 0;
            if (temp_5 == 2) {
                if ((u32) (arg1 - 2) < 2U) {
                    var_6 = 1;
                    goto block_8;
                }
                return 0;
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    var_6 = arg1 == temp_5;
block_8:
    var_2 = var_6;
    return var_2;
}
