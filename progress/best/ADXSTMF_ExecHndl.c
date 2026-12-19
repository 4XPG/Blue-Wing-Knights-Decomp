/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

M2C_UNK ADXERR_CallErrFunc2(M2C_UNK *, s32);        /* extern */
M2C_UNK ADXSTM_Seek(void *, M2C_UNK);               /* extern */
M2C_UNK SVM_Lock();                                 /* extern */
M2C_UNK SVM_Unlock();                               /* extern */
M2C_UNK adxstmf_stat_exec(void *);                  /* extern */
M2C_UNK cvFsClose(s32);                             /* extern */
s32 cvFsOpen(s32, s32, M2C_UNK);                    /* extern */
M2C_UNK cvFsSeek(s32, M2C_UNK, M2C_UNK);            /* extern */
s32 cvFsTell(s32);                                  /* extern */
extern M2C_UNK D_004841B8;

void ADXSTMF_ExecHndl(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_6;
    s8 temp_3;
    s8 temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 2) == 0) {
        temp_3 = M2C_FIELD(arg0, s8 *, 0x44);
        if (temp_3 != 1) {

        } else {
            M2C_FIELD(arg0, s8 *, 0x44) = 0;
            if (M2C_FIELD(arg0, s8 *, 0x43) == 0) {
                M2C_FIELD(arg0, s8 *, 1) = temp_3;
            }
        }
        if (M2C_FIELD(arg0, s8 *, 0x42) == 1) {
            temp_4 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_4 != 0) {
                M2C_FIELD(arg0, s32 *, 8) = 0;
                cvFsClose(temp_4);
            }
            M2C_FIELD(arg0, s8 *, 0x42) = 0;
            M2C_FIELD(arg0, s8 *, 0x45) = 0;
        }
        SVM_Lock();
        temp_3_2 = M2C_FIELD(arg0, s8 *, 0x41);
        if (temp_3_2 == 1) {
            M2C_FIELD(arg0, s8 *, 0x45) = temp_3_2;
            SVM_Unlock();
            if (M2C_FIELD(arg0, s32 *, 8) == 0) {
                temp_2 = cvFsOpen(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), 0);
                M2C_FIELD(arg0, s32 *, 8) = temp_2;
                if (temp_2 == 0) {
                    ADXERR_CallErrFunc2(&D_004841B8, M2C_FIELD(arg0, s32 *, 0x4C));
                    M2C_FIELD(arg0, s8 *, 1) = 4;
                    M2C_FIELD(arg0, s8 *, 0x41) = 0;
                    M2C_FIELD(arg0, s8 *, 0x45) = 0;
                    return;
                }
                cvFsSeek(temp_2, 0, 2);
                temp_17 = cvFsTell(M2C_FIELD(arg0, s32 *, 8));
                cvFsSeek(M2C_FIELD(arg0, s32 *, 8), 0, 0);
                temp_5 = M2C_FIELD(arg0, s32 *, 0x10);
                if (temp_5 == 0x7FFFF800) {
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_17 << 0xB);
                } else {
                    var_6 = M2C_FIELD(arg0, s32 *, 0xC);
                    if (temp_17 < var_6) {
                        M2C_FIELD(arg0, s32 *, 0xC) = temp_17;
                        var_6 = temp_17;
                    }
                    if (temp_17 < (((s32) ((temp_5 < 0) ? (temp_5 + 0x7FF) : temp_5) >> 0xB) + var_6)) {
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((temp_17 - var_6) << 0xB);
                    }
                }
                ADXSTM_Seek(arg0, 0);
                M2C_FIELD(arg0, s8 *, 0x41) = 0;
                goto block_26;
            }
            goto block_26;
        }
        SVM_Unlock();
block_26:
        if (M2C_FIELD(arg0, s8 *, 0x43) == 1) {
            M2C_FIELD(arg0, s8 *, 0x43) = 0;
        }
        goto block_28;
    }
block_28:
    if ((M2C_FIELD(arg0, s8 *, 1) == 2) && (M2C_FIELD(arg0, s8 *, 0x45) == 1)) {
        adxstmf_stat_exec(arg0);
    }
}
