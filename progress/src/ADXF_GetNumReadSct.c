extern s32 ADXERR_CallErrFunc1(s32 *);
extern s32 D_00482F20[4];
s32 ADXF_GetNumReadSct(void *arg0) {
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482F20[0]);
        return -3;
    }
    return *(s32 *)((char *)arg0 + 0x20);
}

extern s32 D_00482EF0[4];
s32 ADXF_GetNumReqSct(void *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482EF0[0]);
        *arg1 = 0;
        return -3;
    }
    *arg1 = *(s32 *)((char *)arg0 + 0x18);
    return *(s32 *)((char *)arg0 + 0x1C);
}

extern s32 D_00482EC0[4];
extern s32 ADXSTM_GetFileLen(s32);
extern s32 ADXSTM_GetStat(s32);
extern s32 ADXSTM_OpenCvfs(s32);
s32 ADXF_GetFsizeSct(void *arg0) {
    s32 tmp;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482EC0[0]);
        return -3;
    }
    if (*(s32 *)((char *)arg0 + 0xC) > 0xFFFFE) {
        ADXSTM_OpenCvfs(*(s32 *)((char *)arg0 + 4));
        if (ADXSTM_GetStat(*(s32 *)((char *)arg0 + 4)) == 4) return -5;
    }
    tmp = ADXSTM_GetFileLen(*(s32 *)((char *)arg0 + 4));
    tmp = (tmp < 0 ? tmp + 0x7FF : tmp) >> 0xB;
    *(s32 *)((char *)arg0 + 0xC) = tmp;
    return tmp > 0xFFFFE ? -5 : tmp;
}
