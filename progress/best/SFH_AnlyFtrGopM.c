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

void *getElemInfPtr(s32);                           /* extern */
void *isEnableVidFtr(s32, void *);                  /* extern */

void *SFH_AnlyFtrGopM(s32 arg1, s32 *arg2) {
    s32 temp_16;
    u8 temp_2;
    void *temp_17;
    void *var_2;

    temp_16 = arg1 & 0xFF;
    var_2 = getElemInfPtr(temp_16);
    temp_17 = var_2;
    if (temp_17 != NULL) {
        var_2 = isEnableVidFtr(temp_16, temp_17);
        if (var_2 != NULL) {
            temp_2 = M2C_FIELD(temp_17, u8 *, 0x26);
            *arg2 = (s32) temp_2;
            if ((s32) temp_2 >= 0x40) {
                *arg2 = -1;
            }
            var_2 = (void *)1;
        }
    }
    return var_2;
}
