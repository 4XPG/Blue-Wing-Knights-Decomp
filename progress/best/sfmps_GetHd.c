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

s32 SFMPS_GetConcatCnt();                           /* extern */

s32 sfmps_GetHd(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2A70) != 0) {
        if (SFMPS_GetConcatCnt() <= 0) {
            var_2 = M2C_FIELD(arg0, s32 *, 0x2A70) + 0x8A0;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
    return var_2;
}
