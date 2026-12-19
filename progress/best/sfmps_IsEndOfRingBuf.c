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

void *sfmps_GetSupSj();                             /* extern */

s32 sfmps_IsEndOfRingBuf(s32 arg1) {
    s32 var_2;
    void *temp_2;

    temp_2 = sfmps_GetSupSj();
    if ((M2C_FIELD(temp_2, s32 *, 0) != 0) || ((var_2 = 0, (M2C_FIELD(temp_2, s32 *, 0x10) == 0)) && (var_2 = 0, (M2C_FIELD(temp_2, s32 *, 0x14) == 0)))) {
        var_2 = arg1 == (M2C_FIELD(temp_2, s32 *, 8) + M2C_FIELD(temp_2, s32 *, 0xC));
    }
    return var_2;
}
