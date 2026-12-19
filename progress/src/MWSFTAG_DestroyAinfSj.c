extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int SFX_GetCompoMode(int);
extern int SFX_SetCompoMode(int, int);
extern void SFX_SetOutBufSize(int, int, int);
extern void MWSFSVM_Error(void *);
extern char D_0047F4A8[];

void MWSFTAG_DestroyAinfSj(void *arg0) {
    s32 v = *(s32 *)((char *)arg0 + 0xE8);
    if (v) {
        s32 *vt = *(s32 **)v;
        ((void (*)(s32))vt[3])(v);
    }
}

void mwPlyFxSetOutBufSize(s32 arg0, s32 arg1, s32 arg2) {
    if (MWSFD_IsEnableHndl((void *)arg0)) {
        SFX_SetOutBufSize(MWSFSFX_GetSfxHn((void *)arg0), arg1, arg2);
    } else {
        MWSFSVM_Error(D_0047F4A8);
    }
}

int mwPlyFxGetCompoMode(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_0047F4A8);
        return 0;
    }
    return SFX_GetCompoMode(MWSFSFX_GetSfxHn(arg0));
}

int MWSFSFX_SetCompoMode(s32 arg1) {
    return SFX_SetCompoMode(MWSFSFX_GetSfxHn(0), arg1);
}
