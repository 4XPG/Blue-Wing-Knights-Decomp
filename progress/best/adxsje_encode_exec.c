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

s32 adxsje_encode_data(void *, s32);                /* extern */
s32 adxsje_write_end_code(void *, s32);             /* extern */

void adxsje_encode_exec(void *arg0, s32 arg1) {
    s32 var_5;

    var_5 = arg1;
loop_1:
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
loop_5:
        var_5 = adxsje_encode_data(arg0, var_5);
        if (var_5 != 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + var_5);
            if (M2C_FIELD(arg0, s32 *, 0x30) >= M2C_FIELD(arg0, s32 *, 0x3C)) {
                M2C_FIELD(arg0, s8 *, 3) = 1;
                goto loop_1;
            }
            goto loop_5;
        }
        return;
    }
    if (adxsje_write_end_code(arg0, var_5) > 0) {
        M2C_FIELD(arg0, s8 *, 1) = 3;
    }
}
