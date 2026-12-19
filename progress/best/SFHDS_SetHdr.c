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

s32 SFHDS_IsSfdHeader(s32, s32);                    /* extern */
s32 sfhds_IsPrvate2PketStart(s32);                  /* extern */
s32 sfhds_SetHdrRaw(s32, s32, s32);                 /* extern */

s32 SFHDS_SetHdr(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_2;

    var_16 = arg2 - 6;
    var_17 = arg3 + 6;
    *arg4 = 0;
    var_2 = 0;
    if (arg1 == 2) {
        if (sfhds_IsPrvate2PketStart(var_16) == 0) {
            var_16 -= 2;
            var_17 += 2;
            temp_2 = sfhds_IsPrvate2PketStart(var_16);
            if (temp_2 != 0) {
                goto block_5;
            }
            return temp_2;
        }
block_5:
        temp_16 = var_16 - 0xC;
        temp_17 = var_17 + 0xC;
        var_2 = SFHDS_IsSfdHeader(temp_16, temp_17);
        if (var_2 != 0) {
            *arg4 = sfhds_SetHdrRaw(arg0, temp_16, temp_17);
            var_2 = 1;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
