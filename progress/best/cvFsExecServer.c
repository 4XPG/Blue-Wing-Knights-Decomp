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

extern M2C_UNK (**D_1BEE1C8)();

void cvFsExecServer(void) {
    M2C_UNK (***var_16)();
    M2C_UNK (**temp_2)();
    M2C_UNK (*temp_2_2)();
    s32 var_17;

    var_16 = &D_1BEE1C8;
    var_17 = 0x1F;
    do {
        temp_2 = *var_16;
        var_16 += 0x10;
        if (temp_2 != NULL) {
            temp_2_2 = *temp_2;
            if (temp_2_2 != NULL) {
                temp_2_2();
            }
        }
        var_17 -= 1;
    } while (var_17 >= 0);
}
