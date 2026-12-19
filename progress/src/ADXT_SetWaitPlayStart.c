extern s32 ADXERR_CallErrFunc1(void *);
extern s32 D_004847C8[];
extern s32 D_004847F8[];
extern s32 D_00484830[];

s32 ADXT_GetInputSj(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_004847C8);
        return 0;
    }
    return *(s32 *)((char *)p + 0x14);
}

void ADXT_SetWaitPlayStart(void *p, s32 flg)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_004847F8);
        return;
    }
    *(s8 *)((char *)p + 0x70) = flg;
}

s32 ADXT_IsReadyPlayStart(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484830);
        return -1;
    }
    return *(s8 *)((char *)p + 0x71);
}
