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

s32 adxsje_encode_blk(void *);                      /* extern */
s32 adxsje_output_sdata(void *);                    /* extern */

s32 adxsje_encode_data(void *arg0) {
    s32 var_19;
    s32 var_2;
    void **temp_17;

    var_19 = 0;
    temp_17 = M2C_FIELD(arg0, void ***, 0xC);
loop_1:
    var_2 = var_19;
    if (((s32) (M2C_FIELD(*temp_17, s32 (**)(void **, M2C_UNK), 0x24)(temp_17, 0) / 18) / (s32) M2C_FIELD(arg0, s32 *, 0x58)) > 0) {
        var_2 = var_19;
        if (adxsje_encode_blk(arg0) != 0) {
            var_19 += adxsje_output_sdata(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x30) >= M2C_FIELD(arg0, s32 *, 0x3C)) {
                var_2 = var_19;
            } else {
                goto loop_1;
            }
        }
    }
    return var_2;
}
