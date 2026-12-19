extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *);
extern int MWSFSFX_SetCompoMode(int, int);
extern char D_00480368[], D_004803A0[], D_004803E8[];
extern int SFX_Init(void);
extern int SFX_SetErrFn(void *, int);
extern char mwsfsfx_SfxErrCbFn[];
extern int mwPlyGetSfdHn(void);
extern int SFD_DetachM2v(int);

int mwPlyFxSetCompoMode(void *arg0, int arg1) {
    if (!MWSFD_IsEnableHndl(arg0)) return MWSFSVM_Error(D_00480368);
    if (*(s32 *)((char *)arg0 + 0xE8) == 0) {
        if (arg1 == 0x101) return MWSFSVM_Error(D_004803A0);
        if (arg1 == 0) return MWSFSVM_Error(D_004803E8);
    }
    return MWSFSFX_SetCompoMode((int)arg0, arg1);
}

int MWSFSFX_Init(void) {
    SFX_Init();
    return SFX_SetErrFn(mwsfsfx_SfxErrCbFn, 0);
}

int mwPlyDetachM2v(void) {
    int hn = mwPlyGetSfdHn();
    if (hn != 0) return SFD_DetachM2v(hn);
    return 0;
}
