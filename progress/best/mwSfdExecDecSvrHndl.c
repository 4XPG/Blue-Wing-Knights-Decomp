extern s32 LSC_GetNumStm(s32);
extern s32 SFD_TermSupply(s32);
extern s32 SFD_GetHnStat(s32);
extern s32 MWSFSVM_Error(void *, s32);
extern s8 D_00480C40[];
void mwlSfdExecDecSvrPlaying(void *p) {
    s32 h = *(s32 *)((char *)p + 0x40);
    if (*(s8 *)((char *)p + 0x71) == 1 && LSC_GetNumStm(*(s32 *)((char *)p + 0x4c)) == 0) {
        if (SFD_TermSupply(h) == 0) MWSFSVM_Error(D_00480C40, 0);
        *(s8 *)((char *)p + 0x71) = 0;
    }
    if (SFD_GetHnStat(h) == 6) *(s32 *)((char *)p + 8) = 3;
}
extern void mwlSfdExecDecSvrPrep(void *);
extern void mwsfd_CheckFsErr(void *);
extern void MWSFSEE_ChkSupply(void *);
s32 mwSfdExecDecSvrHndl(void *p) {
    s32 state = *(s32 *)((char *)p + 8);
    if (state == 3) mwlSfdExecDecSvrPrep(p);
    else if (state == 4) mwlSfdExecDecSvrPlaying(p);
    mwsfd_CheckFsErr(p);
    MWSFSEE_ChkSupply(p);
    return 0;
}
extern void *MWSFLIB_GetLibWorkPtr(void);
extern s32 MWSFSVM_TestAndSet(void *);
extern void SFD_VbIn(void);
extern s32 D_0041A87C[];
extern s32 D_0041B980[];
extern s32 D_0041B984[];
void mwSfdVsync(void) {
    s32 state = D_0041A87C[0];
    D_0041B980[0]++;
    D_0041B984[0]++;
    if (state == 1) {
        s32 *flag = (s32 *)((char *)MWSFLIB_GetLibWorkPtr() + 0x58);
        if (MWSFSVM_TestAndSet(flag)) {
            if (D_0041A87C[0] == state) SFD_VbIn();
            *flag = 0;
        }
    }
}
extern s32 MWSTM_GetStat(s32);
extern s32 MWSTM_SetFileRange(s32, s32, s32, s32, s32);
extern s32 MWSTM_ReqStart(s32);
extern s32 MWSFLIB_SetErrCode(s32);
extern s32 MWSFSVM_Error2(void *, s32);
extern s32 MWSFCRE_SetSupplySj(void *);
extern unsigned char D_00480C10[];
s32 mwsfsvr_StartStream(void *p) {
    s32 stat = MWSTM_GetStat(*(s32 *)((char *)p + 0x44));
    if (stat == 2) return -1;
    void *obj = *(void **)((char *)p + 0x128);
    if (obj != 0) {
        void **vt = *(void ***)obj;
        ((void (*)(void *))vt[5])(obj);
    }
    MWSTM_SetFileRange(*(s32 *)((char *)p + 0x44), *(s32 *)((char *)p + 0x110), *(s32 *)((char *)p + 0x11c), *(s32 *)((char *)p + 0x120), *(s32 *)((char *)p + 0x124));
    if (MWSTM_ReqStart(*(s32 *)((char *)p + 0x44)) == -1) {
        *(s32 *)((char *)p + 8) = 4;
        MWSFLIB_SetErrCode(-0x66);
        MWSFSVM_Error2(D_00480C10, *(s32 *)((char *)p + 0x110));
        *(s32 *)((char *)p + 0x118) = 0;
        return -1;
    }
    MWSFCRE_SetSupplySj(p);
    return 1;
}
