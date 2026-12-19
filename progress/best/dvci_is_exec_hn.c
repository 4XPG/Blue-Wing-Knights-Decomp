/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 0, tried by autopilot */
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

extern M2C_UNK D_0042DC80;

s32 dvci_is_exec_hn(void) {
    M2C_UNK *var_4;
    s32 var_2;
    s32 var_5;

    var_5 = 0;
    var_4 = &D_0042DC80;
loop_1:
    if ((M2C_FIELD(var_4, s8 *, 0) != 1) || (var_2 = 1, (M2C_FIELD(var_4, s8 *, 2) != 2))) {
        var_5 += 1;
        var_4 += 0x48;
        if (var_5 >= 0x28) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
