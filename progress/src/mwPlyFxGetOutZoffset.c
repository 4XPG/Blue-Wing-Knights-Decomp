typedef signed int s32;
extern s32 MWSFD_IsEnableHndl(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int MWSFSVM_Error(void *);
extern char D_00480588[];
extern int SFX_GetOutZoffset(int);
int mwPlyFxGetOutZoffset(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) { MWSFSVM_Error(D_00480588); return 0; }
    return SFX_GetOutZoffset(MWSFSFX_GetSfxHn(arg0));
}
