extern void MWSFSVM_Error(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int mwsfsfx_CnvFrmInfToSfx(int, s32 *, void *);
extern int SFX_CnvFrmZ32(int, void *, int);
extern int mwPlyGetSfdHn(void);
extern int SFD_AttachM2v(int, int, int);
extern int SFD_GetPlyInf(int, void *);
extern int mwPlyGetNumDropFrm(int);
extern int mwPlyGetNumSkipDec(int);
extern int mwPlyGetNumSkipDisp(int);
extern int mwPlyGetNumSkipEmptyB(int);
extern char D_00480308[], D_00480338[], D_0047FF30[];
extern s32 D_0047FF00[4];

void mwPlyFxCnvFrmZ32(int arg0, s32 *arg1, int arg2) {
    char sp[0x60];
    int hn;
    if (MWSFD_IsEnableHndl() == 0) { MWSFSVM_Error(D_00480308); return; }
    if (*arg1 == 0) { MWSFSVM_Error(D_00480338); return; }
    hn = MWSFSFX_GetSfxHn((void *)arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, sp);
    SFX_CnvFrmZ32(hn, sp, arg2);
}

int mwPlyAttachM2v(void) {
    int hn;
    hn = mwPlyGetSfdHn();
    if (hn != 0) return SFD_AttachM2v(hn, 0, 0);
    return 0;
}

void mwPlyGetPlyInf(int arg0, s32 *arg1) {
    char sp[0x60];
    if (MWSFD_IsEnableHndl() == 0) { MWSFSVM_Error(D_0047FF30); return; }
    SFD_GetPlyInf(mwPlyGetSfdHn(), sp);
    arg1[0] = mwPlyGetNumDropFrm(arg0);
    arg1[1] = mwPlyGetNumSkipDec(arg0);
    arg1[2] = mwPlyGetNumSkipDisp(arg0);
    arg1[3] = mwPlyGetNumSkipEmptyB(arg0);
    arg1[4] = *(s32 *)(sp + 0x1C);
}

s32 mwPlyGetInputSj(void *arg0) {
    if (MWSFD_IsEnableHndl()) return *(s32 *)((char *)arg0 + 0x12C);
    MWSFSVM_Error(&D_0047FF00[0]);
    return 0;
}
