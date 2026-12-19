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

s32 sfmpv_GetTermSrc(s32);                          /* extern */

s32 sfmpv_IsTerm(s32 arg1, s32 arg2) {
    s32 temp_5;
    s32 var_2;

    temp_5 = arg1 < 5;
    var_2 = 1;
    if (arg2 != 0x80) {
        if ((temp_5 == 0) || (var_2 = sfmpv_GetTermSrc(temp_5), (var_2 != 1))) {
            var_2 = 0;
        }
    }
    return var_2;
}
