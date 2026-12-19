extern s32 ADXERR_CallErrFunc1(void *);
extern s32 D_00484798[];
extern s32 D_00484890[];
extern s32 D_004848C0[];
extern s32 ADXSJD_GetDecNumSmpl(s32);

void ADXT_SetLpFlg(void *p, s32 flg)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484798);
        return;
    }
    *(s8 *)((char *)p + 0x6C) = flg;
}

s32 ADXT_GetStatPause(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484890);
        return 0;
    }
    return *(s8 *)((char *)p + 0x72);
}

s32 ADXT_GetDecNumSmpl(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_004848C0);
        return -1;
    }
    return ADXSJD_GetDecNumSmpl(*(s32 *)((char *)p + 4));
}
