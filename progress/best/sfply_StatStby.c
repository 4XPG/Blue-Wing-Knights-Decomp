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

s32 sfply_IsStartSync(void *);                      /* extern */
M2C_UNK sfply_TrStart(void *);                      /* extern */

s32 sfply_StatStby(void *arg0) {
    s32 temp_3;
    s32 var_17;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x4C);
    var_17 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_3 != 3) {
        if (temp_3 < 4) {
            if (temp_3 != 2) {
                return var_17;
            }
            var_17 = 2;
            goto block_12;
        }
        if ((temp_3 != 4) && (temp_3 != 6)) {
            return var_17;
        }
        if (sfply_IsStartSync(arg0) != 0) {
            var_17 = 4;
            sfply_TrStart(arg0);
        }
        goto block_12;
    }
    var_17 = 3;
block_12:
    return var_17;
}
