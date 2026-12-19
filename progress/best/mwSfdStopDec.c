extern void mwlSfdSleepDecSvr(void);
extern int SFD_Stop(void *);
extern void MWSFLIB_SetErrCode(s32);
extern void MWSFSVM_Error(s8 *);
extern void MWSST_Stop(void *);
extern int MWSTM_ReqStop(void *);
extern s8 D_0047F898[];
int mwSfdStopDec(s8 *arg0) {
    s8 *w = arg0;
    void *p = *(void **)(w + 0x40);
    if (p == 0) return (int)p;
    mwlSfdSleepDecSvr();
    *(s32 *)(w + 8) = 0;
    if (SFD_Stop(p) != 0) {
        MWSFLIB_SetErrCode(-0x134);
        MWSFSVM_Error(D_0047F898);
    }
    MWSST_Stop(w + 0x1EC);
    *(s32 *)(w + 0x20C) = 0;
    p = *(void **)(w + 0x44);
    if (p == 0) return (int)p;
    return MWSTM_ReqStop(p);
}
