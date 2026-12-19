extern s32 MWSFSFX_CalcHnWorkSiz(s32, s32);
extern s32 MWSFTAG_IsUseAinfSj(void *);
extern s32 SJRBF_Create(s32, s32, s32);
extern s32 SFD_Stop(s32);
extern s32 SFD_SetErrFn(s32, void (*)(void), void *);
extern void MWSFLIB_SfdErrFunc(void);
extern void MWSFLIB_SetErrCode(s32);
extern void MWSFSVM_Error(void *);
extern void mwsfcre_AttachPicUsrBuf(void *);
extern char D_0047ECB8[];
extern char D_0047EFF8[16];
extern char D_0047F030[16];

s32 mwPlyCalcWorkCompo(void *arg0) {
    s32 sz = MWSFSFX_CalcHnWorkSiz(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0xC));
    if (MWSFTAG_IsUseAinfSj(arg0) == 1) {
        sz += 0x20000;
    }
    return sz;
}

char *MPV_GetVersionStr(void) {
    return D_0047ECB8;
}

s32 mwsfcre_CreateSj(void *arg0) {
    return SJRBF_Create(*(s32 *)((char *)arg0 + 0x130), *(s32 *)((char *)arg0 + 0x134), *(s32 *)((char *)arg0 + 0x138));
}

s32 MWSFCRE_ResetSfdHn(void *arg0) {
    char *p = (char *)arg0;
    if (SFD_Stop(*(s32 *)(p + 0x40)) != 0) {
        MWSFSVM_Error(D_0047EFF8);
        return -1;
    }
    if (SFD_SetErrFn(*(s32 *)(p + 0x40), MWSFLIB_SfdErrFunc, p) != 0) {
        MWSFLIB_SetErrCode(-0x12F);
        MWSFSVM_Error(D_0047F030);
        return -1;
    }
    mwsfcre_AttachPicUsrBuf(p);
    return 0;
}
