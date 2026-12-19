extern s32 D_004842A0[];
extern s32 D_00484738[];
extern s32 D_00484768[];
extern s32 D_00484798[];
extern s32 ADXERR_CallErrFunc1(void *);
extern void ADXT_Stop(void);
extern void ADXCRS_Lock(void);
extern s32 ADXCRS_Unlock(void);
extern void adxt_start_sj(void *, void *);

s32 ADXT_StartSj(void *work, void *sj)
{
    if ((work == NULL) || (sj == NULL)) {
        return ADXERR_CallErrFunc1(D_004842A0);
    }
    ADXT_Stop();
    ADXCRS_Lock();
    adxt_start_sj(work, sj);
    *(s8 *)((char *)work + 2) = 3;
    *(s8 *)((char *)work + 0x98) = 1;
    return ADXCRS_Unlock();
}

void ADXT_ClearErrCode(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484738);
        return;
    }
    *(s16 *)((char *)p + 0x60) = 0;
    *(s32 *)((char *)p + 0x64) = 0;
    *(s16 *)((char *)p + 0x68) = 0;
    *(s16 *)((char *)p + 0x6A) = 0;
}

s32 ADXT_GetLpCnt(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484768);
        return -1;
    }
    return *(s32 *)((char *)p + 0x4C);
}

void ADXT_SetLpFlg(void *p, s32 flg)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484798);
        return;
    }
    *(s8 *)((char *)p + 0x6C) = flg;
}
