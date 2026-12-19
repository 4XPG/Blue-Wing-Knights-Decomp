extern s32 D_0041B978[];
s32 MWSST_GetIfTbl(void) { return D_0041B978[0]; }
void *MWSST_GetMngPtr(void) { return D_0041B978; }
extern s32 SVM_SetCbSvr(s32, s32, s32);
extern s32 D_1BE742C[];
void MWSFSVM_EntryMainFunc(s32 arg0, s32 arg1) {
    s32 saved = arg0;
    D_1BE742C[0] = SVM_SetCbSvr(5, saved, arg1);
}
extern void mwlSfdExecDecSvrPrep(void *);
extern void mwlSfdExecDecSvrPlaying(void *);
extern void mwsfd_CheckFsErr(void *);
extern void MWSFSEE_ChkSupply(void *);
s32 mwSfdExecDecSvrHndl(void *p) {
    s32 state = *(s32 *)((char *)p + 8);
    if (state == 3) mwlSfdExecDecSvrPrep(p);
    if (state == 4) mwlSfdExecDecSvrPlaying(p);
    mwsfd_CheckFsErr(p);
    MWSFSEE_ChkSupply(p);
    return 0;
}
