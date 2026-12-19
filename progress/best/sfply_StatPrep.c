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

M2C_UNK sfply_AdjustPrepEnd(void *);                /* extern */
s32 sfply_IsPrepEnd();                              /* extern */
s32 sfply_IsStartSync(void *);                      /* extern */
M2C_UNK sfply_TrStart(void *);                      /* extern */

s32 sfply_StatPrep(void *arg0) {
    s32 temp_16;
    s32 var_18;

    var_18 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_16 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (sfply_IsPrepEnd() != 0) {
        sfply_AdjustPrepEnd(arg0);
        if (temp_16 != 3) {
            if (temp_16 < 4) {
                if (temp_16 != 2) {
                    return var_18;
                }
                var_18 = 2;
                goto block_13;
            }
            if ((temp_16 != 4) && (temp_16 != 6)) {
                return var_18;
            }
            if (sfply_IsStartSync(arg0) != 0) {
                var_18 = 4;
                sfply_TrStart(arg0);
            } else {
                goto block_12;
            }
            goto block_13;
        }
block_12:
        var_18 = 3;
        goto block_13;
    }
block_13:
    return var_18;
}
