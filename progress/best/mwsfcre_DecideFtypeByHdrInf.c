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

s32 mwsfcre_DecideFtypeByHdrInf(void *arg0) {
    s32 var_2;
    s32 var_5;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
                var_5 = 2;
                goto block_8;
            }
            return 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    var_5 = (M2C_FIELD(arg0, s32 *, 0xC) != 0) ? 1 : 3;
block_8:
    var_2 = var_5;
    return var_2;
}
