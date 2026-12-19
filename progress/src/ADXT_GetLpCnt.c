extern s32 ADXERR_CallErrFunc1(void *);
extern s32 D_00484768[];

s32 ADXT_GetLpCnt(void *p)
{
    if (p == NULL) {
        ADXERR_CallErrFunc1(D_00484768);
        return -1;
    }
    return *(s32 *)((char *)p + 0x4C);
}
