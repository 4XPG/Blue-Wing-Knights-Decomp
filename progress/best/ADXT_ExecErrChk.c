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

s32 ADXSJD_GetDecNumSmpl(s32);                      /* extern */
s32 ADXSJD_GetStat(s32);                            /* extern */
s32 ADXSTM_GetStat(s32);                            /* extern */
M2C_UNK ADXT_Stop(void *);                          /* extern */
M2C_UNK adxt_RcvrReplay(void *);                    /* extern */

void ADXT_ExecErrChk(void *arg0) {
    s16 temp_4;
    s32 temp_2;
    s32 temp_4_4;
    s32 var_2_2;
    s32 var_2_3;
    s8 temp_17;
    s8 temp_4_3;
    s8 temp_4_5;
    u16 temp_2_2;
    u32 var_2;
    void **temp_4_2;

    temp_17 = M2C_FIELD(arg0, s8 *, 1);
    if ((temp_17 == 3) && (M2C_FIELD(arg0, s8 *, 0x72) == 0) && (ADXSJD_GetStat(M2C_FIELD(arg0, s32 *, 4)) != temp_17)) {
        temp_2 = ADXSJD_GetDecNumSmpl(M2C_FIELD(arg0, s32 *, 4));
        if (M2C_FIELD(arg0, s32 *, 0x64) != temp_2) {
            M2C_FIELD(arg0, u16 *, 0x68) = 0U;
        } else {
            temp_4 = M2C_FIELD(arg0, u16 *, 0x68) + 1;
            M2C_FIELD(arg0, u16 *, 0x68) = (u16) temp_4;
            if ((M2C_FIELD(arg0, s32 *, 0x38) * 5) < temp_4) {
                M2C_FIELD(arg0, s16 *, 0x60) = -2;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x64) = temp_2;
        if (M2C_FIELD(arg0, s16 *, 0x60) != 0) {
            if ((u32) (M2C_FIELD(arg0, u8 *, 0x6D) - 1) < 2U) {
                ADXT_Stop(arg0);
            }
            var_2 = temp_17 - 1;
            if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
                M2C_FIELD(arg0, s16 *, 0x60) = 0;
                goto block_13;
            }
        } else {
            goto block_14;
        }
    } else {
block_13:
        M2C_FIELD(arg0, u16 *, 0x68) = 0U;
block_14:
        var_2 = temp_17 - 1;
    }
    if ((var_2 < 3U) && (M2C_FIELD(arg0, s8 *, 0x72) == 0) && (ADXSJD_GetStat(M2C_FIELD(arg0, s32 *, 4)) != 3)) {
        temp_4_2 = M2C_FIELD(arg0, void ***, 0x14);
        var_2_2 = 0;
        if (temp_4_2 != NULL) {
            var_2_2 = M2C_FIELD(*temp_4_2, s32 (**)(void **, M2C_UNK), 0x24)(temp_4_2, 1);
        }
        if (var_2_2 < 0x40) {
            temp_2_2 = M2C_FIELD(arg0, u16 *, 0x6A) + 1;
            M2C_FIELD(arg0, u16 *, 0x6A) = temp_2_2;
            if (temp_17 == 3) {
                var_2_3 = M2C_FIELD(arg0, s32 *, 0x38) * 5;
            } else {
                var_2_3 = M2C_FIELD(arg0, s32 *, 0x38) * 0x14;
            }
            if (var_2_3 < (s16) temp_2_2) {
                M2C_FIELD(arg0, s16 *, 0x60) = -1;
            }
            if (M2C_FIELD(arg0, s16 *, 0x60) != 0) {
                temp_4_3 = (s8) M2C_FIELD(arg0, u8 *, 0x6D);
                if (temp_4_3 == 1) {
                    ADXT_Stop(arg0);
                } else if (temp_4_3 == 2) {
                    adxt_RcvrReplay(arg0);
                }
                if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
                    M2C_FIELD(arg0, s16 *, 0x60) = 0;
                    goto block_35;
                }
            }
        } else {
            goto block_35;
        }
    } else {
block_35:
        M2C_FIELD(arg0, u16 *, 0x6A) = 0U;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_4_4 != 0) && (ADXSTM_GetStat(temp_4_4) == 4)) {
        temp_4_5 = (s8) M2C_FIELD(arg0, u8 *, 0x6D);
        if (temp_4_5 == 1) {
            ADXT_Stop(arg0);
        } else if (temp_4_5 == 2) {
            adxt_RcvrReplay(arg0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
            M2C_FIELD(arg0, u16 *, 0x6A) = 0U;
            M2C_FIELD(arg0, s16 *, 0x60) = 0;
        }
    }
}
