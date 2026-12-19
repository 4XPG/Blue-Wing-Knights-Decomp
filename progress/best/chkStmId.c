/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 8, tried by autopilot */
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

s32 chkStmId(s32 arg0) {
    s32 var_2;

    var_2 = 0xC0;
    if ((u32) (arg0 - 0xC0) >= 0x20U) {
        var_2 = 0xE0;
        if ((u32) (arg0 - 0xE0) >= 0x10U) {
            var_2 = 0xBD;
            if (arg0 != 0xBD) {
                var_2 = 0;
                if (arg0 == 0xBF) {
                    var_2 = 0xBD;
                }
            }
        }
    }
    return var_2;
}
