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

extern M2C_UNK D_1BEE088;

void *allocCvFsHn(void) {
    s32 *var_3;
    s32 var_4;
    void *var_2;

    var_4 = 0;
    if (M2C_FIELD(&D_1BEE088, s32 *, 4) != 0) {
        var_3 = &D_1BEE088 + 4;
loop_2:
        var_4 += 1;
        var_3 += 8;
        if (var_4 < 0x28) {
            if (*var_3 != 0) {
                goto loop_2;
            }
        }
    }
    var_2 = NULL;
    if (var_4 != 0x28) {
        var_2 = (var_4 * 8) + &D_1BEE088;
    }
    return var_2;
}
