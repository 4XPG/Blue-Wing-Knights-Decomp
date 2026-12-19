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

u32 strlen();                                       /* extern */

void dvci_to_large_to_yen(s8 *arg0) {
    s8 *var_4;
    u32 temp_2;
    u32 var_6;
    u8 var_3;

    temp_2 = strlen();
    var_6 = 0;
    if (temp_2 != 0) {
        var_4 = arg0;
        do {
            var_6 += 1;
            var_3 = (u8) *var_4;
            if (*var_4 == 0x2F) {
                *var_4 = 0x5C;
                var_3 = 0x5C;
            }
            if ((u32) (var_3 - 0x61) < 0x1AU) {
                *var_4 = var_3 - 0x20;
            }
            var_4 = arg0 + var_6;
        } while (var_6 < temp_2);
    }
}
