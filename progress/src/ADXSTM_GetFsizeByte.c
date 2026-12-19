/* identical to ADXSTM_GetCurOfst (matched), with its names changed by decompdecomp */
extern s32 cvFsGetFileSize(void);
s32 ADXSTM_GetFsizeByte(s32 arg0, s32 *arg1) {
    *arg1 = cvFsGetFileSize();
    return 1;
}

extern s32 SVM_TestAndSet(s32 *);
extern s32 ADXSTMF_ExecHndl(s8 *);
extern s32 D_0042B8E0[4];
extern s8 D_0042B8F0[0x5C * 0x28];
void ADXSTM_ExecServer(void) {
    s8 *p;
    s32 i;
    s32 one;
    if (SVM_TestAndSet(D_0042B8E0) != 0) {
        one = 1;
        p = D_0042B8F0;
        i = 0x27;
        do {
            if (*p == one) ADXSTMF_ExecHndl(p);
            i--;
            p += 0x5C;
        } while (i >= 0);
        D_0042B8E0[0] = 0;
    }
}

s32 ADXSTM_GetFad(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 1;
}

extern s32 cvFsGetFileSize(void);
s32 ADXSTM_GetFsizeSct(s32 arg0, s32 *arg1) {
    s32 t = cvFsGetFileSize();
    s32 q = (t < 0 ? t + 0x7FF : t) >> 11;
    *arg1 = q;
    if (t - (q << 11) > 0) *arg1 = q + 1;
    return 1;
}
