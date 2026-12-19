extern int MWSFD_IsEnableHndl(void *);
extern void MWSFSVM_Error(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int SFX_GetMaxAlpha(int);
extern char D_00480818[];
int MWSFD_GetMaxAlpha(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) { MWSFSVM_Error(D_00480818); return 0; }
    return SFX_GetMaxAlpha(MWSFSFX_GetSfxHn(arg0));
}

extern s32 isEffectiveVer(void *);
s32 SFH_AnlyNumElemVid(void *arg0, s32 *arg1) {
    u8 *p = *(u8 **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = p[2];
    return 1;
}
s32 SFH_AnlyNumElemPrv(void *arg0, s32 *arg1) {
    u8 *p = *(u8 **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = p[3];
    return 1;
}
s32 SFH_AnlyByteRate(void *arg0, s32 *arg1) {
    u8 *p = *(u8 **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    if (*(s32 *)((char *)arg0 + 0xC) < 0x6E) return 0;
    *arg1 = *(s32 *)(p + 4);
    return 1;
}
