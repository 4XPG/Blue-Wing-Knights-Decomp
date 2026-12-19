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

s32 chkStmId(s32);                                  /* extern */
s32 getElemInfPtr(void *, s32, M2C_UNK);            /* extern */
s32 isEnableAudFtr(s32, s32);                       /* extern */
s32 isEnableVidFtr(s32, s32);                       /* extern */

s32 SFH_IsEffFtrInf(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;

    var_2 = 0;
    temp_16 = arg1 & 0xFF;
    if (M2C_FIELD(arg0, s32 *, 0xC) >= 0x6E) {
        temp_2 = chkStmId(temp_16);
        switch (temp_2) {                           /* irregular */
        case 0xC0:
            var_2 = getElemInfPtr(arg0, temp_16, 0xE0);
            if (var_2 != 0) {
                var_2_2 = isEnableAudFtr(temp_16, var_2);
block_9:
                *arg2 = var_2_2;
                var_2 = 1;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        case 0xE0:
            var_2 = getElemInfPtr(arg0, temp_16, 0xE0);
            if (var_2 != 0) {
                var_2_2 = isEnableVidFtr(temp_16, var_2);
                goto block_9;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        default:
            return 0;
        }
    } else {
        return var_2;
    }
}
