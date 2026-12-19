extern s32 MWSFSFX_GetSfxHn(s32);
extern void SFX_GetALumiPrm(s32, s32 *, s32 *, s32 *);
void mwPlyFxGetLumiPrm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 v0, v4, v8;
    SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0), &v0, &v4, &v8);
    *arg1 = v0;
    *arg3 = ((v8 ^ 1) != 0) ? 0 : v8;
    *arg2 = v4;
}

extern void *getElemInfPtr(s32, u8);
extern s32 chkStmId(u8);
extern s32 getPicRate(u8);
s32 SFH_AnlyElemPicRate(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xE0)
        return 0;
    *arg2 = getPicRate(*((u8 *)p + 0x1F));
    return 1;
}

extern s32 isEnableVidFtr(u8, void *);
s32 SFH_AnlyFtrColType(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (!isEnableVidFtr(arg1, p))
        return 0;
    *arg2 = *((u8 *)p + 0x21);
    return 1;
}
s32 SFH_AnlyFtrPicType(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (!isEnableVidFtr(arg1, p))
        return 0;
    *arg2 = *((u8 *)p + 0x22);
    return 1;
}
