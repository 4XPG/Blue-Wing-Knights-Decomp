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

s32 ADXB_GetAinfLen(s32);                           /* extern */
s32 ADXB_GetDefOutVol(s32);                         /* extern */

s32 ADXSJD_GetDefOutVol(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (ADXB_GetAinfLen(M2C_FIELD(arg0, s32 *, 4)) > 0) {
        if ((u32) (M2C_FIELD(arg0, u8 *, 1) - 2) >= 2U) {
            return 0;
        }
        var_2 = ADXB_GetDefOutVol(M2C_FIELD(arg0, s32 *, 4));
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
