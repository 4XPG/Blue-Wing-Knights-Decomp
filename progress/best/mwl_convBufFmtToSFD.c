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

s32 mwl_convBufFmtToSFD(u32 arg0) {
    s32 var_2;
    s32 var_3;

    var_3 = 2;
    if (arg0 != 2) {
        if (arg0 >= 3U) {
            var_2 = 3;
            var_3 = 3;
        } else {
            var_2 = 1;
            var_3 = 1;
        }
        if (arg0 != var_2) {
            var_3 = 3;
        }
    }
    return var_3;
}
