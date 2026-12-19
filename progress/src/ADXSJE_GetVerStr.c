typedef unsigned char u8;

extern char D_00484180[];
char *ADXSJE_GetVerStr(void)
{
    return D_00484180;
}

s32 adxsje_nsmpl_to_ofst(s32 nsmpl, s32 ofst, s32 smpl)
{
    return (smpl + 31) / 32 * nsmpl * 0x12 + ofst + 4;
}

extern void cvFsEntryErrFunc(void *func, s32 arg);
extern char adxps2_err_mem[];
extern void cvFsAddDev(void *dev, void (*ifn)(void), s32 arg);
extern char D_004841F0[];
extern void mfCiGetInterface(void);
void ADXPS2_SetupMemFs(void)
{
    cvFsEntryErrFunc(adxps2_err_mem, 0);
    cvFsAddDev(D_004841F0, mfCiGetInterface, 0);
}

typedef struct {
    u8 pad0[2];
    s8 state;
    u8 pad1[0x95];
    s8 flag;
} ADXT_WORK;

extern s32 D_004842A0;
extern void ADXERR_CallErrFunc1(void *msg);
extern void ADXT_Stop(void);
extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void adxt_start_sj(ADXT_WORK *work, void *sj);

void ADXT_StartSj(ADXT_WORK *work, void *sj)
{
    if ((work == NULL) || (sj == NULL)) {
        ADXERR_CallErrFunc1(&D_004842A0);
        return;
    }
    ADXT_Stop();
    ADXCRS_Lock();
    adxt_start_sj(work, sj);
    work->state = 3;
    work->flag = 1;
    ADXCRS_Unlock();
}
