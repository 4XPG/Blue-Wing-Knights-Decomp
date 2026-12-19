extern int MWSFD_IsEnableHndl(void);
extern int MWSFSVM_Error(void *);
extern int MWSFSFX_SetCompoMode(int, int);
extern int SFD_SetCond(int, int, int);
extern int SFD_SetMpvCond(int, int, int);
extern char D_00480368[], D_004803A0[], D_004803E8[];

int mwPlyFxSetCompoMode(void *arg0, int arg1) {
    if (!MWSFD_IsEnableHndl()) return MWSFSVM_Error(D_00480368);
    if (*(s32 *)((char *)arg0 + 0xE8) == 0) {
        if (arg1 == 0x101) return MWSFSVM_Error(D_004803A0);
        if (arg1 == 0) return MWSFSVM_Error(D_004803E8);
    }
    return MWSFSFX_SetCompoMode((int)arg0, arg1);
}

int mwPlyEntryDecExecCb(void *arg0, int arg1) {
    if (arg0 != NULL) return SFD_SetCond(*(int *)((char *)arg0 + 0x40), 0x24, arg1);
    return 0;
}

int mwPlySetNeverSkip(void *arg0, int arg1) {
    int hn;
    hn = *(int *)((char *)arg0 + 0x40);
    if (arg1 == 1) return SFD_SetCond(hn, 0x27, 1);
    return SFD_SetCond(hn, 0x27, 0);
}

int mwPlySetIpicOnly(void *arg0, int arg1) {
    int hn;
    hn = *(int *)((char *)arg0 + 0x40);
    if (arg1 == 1) return SFD_SetMpvCond(hn, 4, 1);
    return SFD_SetMpvCond(hn, 4, 0);
}
