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

s32 sfmps_IsZero(u8 *arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    u8 *var_4;
    u8 var_3;

    var_4 = arg0;
    var_6 = 0;
    if (arg1 > 0) {
        var_3 = *var_4;
loop_2:
        var_4 += 1;
        var_2 = 0;
        if (var_3 == 0) {
            var_6 += 1;
            if (var_6 < arg1) {
                var_3 = *var_4;
                goto loop_2;
            }
            goto block_6;
        }
    } else {
block_6:
        var_2 = 1;
    }
    return var_2;
}
