extern int SFD_SetCond(s32, s32, s32);
int mwPlyEntryDecSkipCb(void *arg0, s32 arg1) {
    s32 hn = *(s32 *)((char *)arg0 + 0x40);
    if (arg0 != NULL) return SFD_SetCond(hn, 0x25, arg1);
}

extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *);
extern void MWSFD_GetPlyInf(s32, void *);
extern char D_0047FE90[];
s32 mwPlyGetNumSkipEmptyB(s32 arg0) {
    s32 plyInf[16];
    if (MWSFD_IsEnableHndl((void *)arg0) == 0) {
        MWSFSVM_Error(D_0047FE90);
        return 0;
    }
    MWSFD_GetPlyInf(arg0, plyInf);
    return plyInf[4];
}

extern s32 mwPlyGetSfdHn(s32);
extern char D_0047FEC8[];
int mwPlySetEmptyBpicSkip(s32 arg0, s32 arg1) {
    if (!MWSFD_IsEnableHndl((void *)arg0)) return MWSFSVM_Error(D_0047FEC8);
    return SFD_SetCond(mwPlyGetSfdHn(arg0), 7, arg1 != 1);
}

extern int MWSFSFX_GetSfxHn(void *);
extern int SFX_GetCompoMode(int);
extern char D_00480438[];
int mwPlyFxGetCompoMode(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) { MWSFSVM_Error(D_00480438); return 0; }
    return SFX_GetCompoMode(MWSFSFX_GetSfxHn(arg0));
}
