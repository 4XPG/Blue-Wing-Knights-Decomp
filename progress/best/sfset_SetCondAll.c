/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

M2C_UNK SFSET_SetCond(s32, s32, s32);               /* extern */
extern s32 D_0041BBB4;

void sfset_SetCondAll(s32 arg0, s32 arg1) {
    s32 *var_17;
    s32 temp_2;
    s32 var_16;

    var_16 = 7;
    var_17 = &D_0041BBB4;
    do {
        temp_2 = *var_17;
        var_17 += 4;
        if (temp_2 != 0) {
            SFSET_SetCond(temp_2, arg0, arg1);
        }
        var_16 -= 1;
    } while (var_16 >= 0);
}
