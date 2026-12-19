extern s32 D_0042C7BC;
void adxt_detach_ahx(void) {
    void (*fn)(void) = (void (*)(void))D_0042C7BC;
    if (fn != NULL) fn();
}

extern void ADXT_Destroy(s8 *);
extern s8 D_00420400[];
void ADXT_DestroyAll(void) {
    s32 i;
    s8 *p = D_00420400;
    i = 15;
    do {
        if (*p == 1) ADXT_Destroy(p);
        i -= 1;
        p += 0xC4;
    } while (i >= 0);
}

extern void cvFsEntryErrFunc(void *, s32);
extern void *adxps2_err_mem;
extern void cvFsAddDev(void *, void *, s32);
extern void *D_004841F0;
extern void *mfCiGetInterface;
void ADXPS2_SetupMemFs(void) {
    cvFsEntryErrFunc(&adxps2_err_mem, 0);
    cvFsAddDev(&D_004841F0, &mfCiGetInterface, 0);
}

extern void ADXERR_CallErrFunc1(void *);
extern void ADXT_Stop(void);
extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void adxt_start_sj(void *, s32);
extern s32 D_004842A0;
void ADXT_StartSj(void *arg0, s32 arg1) {
    if ((arg0 == NULL) || (arg1 == 0)) {
        ADXERR_CallErrFunc1(&D_004842A0);
        return;
    }
    ADXT_Stop();
    ADXCRS_Lock();
    adxt_start_sj(arg0, arg1);
    *(s8 *)((char *)arg0 + 2) = 3;
    *(s8 *)((char *)arg0 + 0x98) = 1;
    ADXCRS_Unlock();
}
