#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
s32 MPS_CheckDelim(s32);
s32 sfmps_IsEndOfRingBuf(void *, s32);
s32 sfmps_IsZero(s32, s32);
void sfmps_SkipNext(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_16;
    s32 var_17;
    s32 var_18;
    var_16 = arg2;
    *arg3 = 0;
    var_18 = M2C_FIELD(arg0, s32 *, 0x28);
    var_17 = arg1;
    if ((var_16 < (var_18 + 3)) || (sfmps_IsZero(var_17, var_18) == 0)) {
        var_18 = 0;
        if (var_16 >= 4) {
            while ((MPS_CheckDelim(var_17++) & 0xD0000) == 0) {
                var_16 -= 1;
                var_18 += 1;
                if (var_16 < 4) {
                    break;
                }
            }
        }
        if ((u32) (var_16 - 1) < 3U) {
            var_18 = (sfmps_IsEndOfRingBuf(arg0, var_17 + var_16) != 0) ? (var_18 + var_16) : var_18;
        }
    }
    *arg3 = var_18;
}
