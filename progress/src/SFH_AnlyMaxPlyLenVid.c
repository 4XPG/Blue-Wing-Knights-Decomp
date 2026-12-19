int MWSFD_IsEnableHndl(void *);
int MWSFSVM_Error(void *);
int SFX_SetOutZscale(int, int);
int MWSFSFX_GetSfxHn(void *);
extern char D_004804E0[];
int mwPlyFxSetOutZscale(void *p, int val) {
    if (!MWSFD_IsEnableHndl(p)) return MWSFSVM_Error(D_004804E0);
    return SFX_SetOutZscale(MWSFSFX_GetSfxHn(p), val);
}
extern s32 isEffectiveVer(void *);
s32 SFH_AnlyMaxPlyLenAud(void *arg0, s32 *arg1) {
    char *p = *(char **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *(s32 *)(p + 8);
    return 1;
}
s32 SFH_AnlyMaxPlyLenVid(void *arg0, s32 *arg1) {
    char *p = *(char **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *(s32 *)(p + 0xC);
    return 1;
}
s32 SFH_AnlyMaxFrmNum(void *arg0, s32 *arg1) {
    char *p = *(char **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *(s32 *)(p + 0x10);
    return 1;
}
