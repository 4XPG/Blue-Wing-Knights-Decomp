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

s32 SFSET_GetCond(M2C_UNK);                         /* extern */
M2C_UNK SFSET_SetCond(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 sfmpv_DetectTcErr(s32, void *);                 /* extern */
M2C_UNK sfmpv_DoReformTc(s32, void *, s32, s32);    /* extern */

void sfmpv_ReformTc(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 var_16;

    var_16 = SFSET_GetCond(0x34);
    if (var_16 == 0) {
        if (arg2 < 0) {
            if (M2C_FIELD(arg1, s32 *, 0x30) != 0) {
                if ((arg3 != 0) && (sfmpv_DetectTcErr(arg0, arg1) != 0)) {
                    goto block_5;
                }
            } else {
                goto block_6;
            }
        } else {
block_5:
block_6:
            var_16 = 1;
            SFSET_SetCond(arg0, 0x34, 1);
        }
    }
    if (var_16 == 1) {
        sfmpv_DoReformTc(arg0, arg1, arg2, arg3);
    }
}
