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
M2C_UNK sfcre_ProcessHdr(s32, s32, M2C_UNK *);      /* extern */
extern M2C_UNK D_1BE7C50;

void sfcre_AnalySfh(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_18;
    s32 var_16;
    s32 var_17;
    s32 var_19;

    var_16 = arg1;
    var_17 = arg0;
    var_19 = 0;
    temp_18 = M2C_FIELD(arg2, s32 *, 0x10);
loop_5:
    if (SFHDS_IsSfdHeader(var_17, var_16) != 0) {
        sfcre_ProcessHdr(var_17, var_16, &D_1BE7C50);
        if (M2C_FIELD(&D_1BE7C50, s32 *, 0) != 0) {
            if (M2C_FIELD(&D_1BE7C50, s32 *, 0xC) > 0) {
                M2C_FIELD(arg2, s32 *, 0x1C) = (s32) M2C_FIELD(&D_1BE7C50, s32 *, 0xC);
            }
        }
    } else {
        var_16 -= temp_18;
        var_17 += temp_18;
        if ((var_19 < 3) && (var_16 > 0)) {
            var_19 += 1;
            goto loop_5;
        }
    }
}
