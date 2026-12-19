/* identical to MWSFD_CnvFrmLowHalfARGB8888 (matched), with its names changed by decompdecomp */
extern s32 MWSFD_CnvFrmClipYUV422(s32, s32, s32, s32, s32, s32, s32);
extern s32 MWSFD_IsEnableHndl(void *);
extern void MWSFSVM_Error(void *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, void *);
extern void SFX_MakeTblZ16(s32, void *);
extern void SFX_SetMaxAlpha(int, int);
extern char D_00480648[];
extern char D_00480678[];
extern char D_004807E8[];

s32 MWSFD_CnvFrmLowHalfYUV422(s32 arg0, s32 *arg1, s32 arg2) {
    s32 v;

    v = arg1[3] / 2;
    return MWSFD_CnvFrmClipYUV422(arg0, (s32)arg1, arg2, 0, v, arg1[2], v);
}

s32 MWSFD_CnvFrmUpHalfARGB8888(s32 arg0, s32 *arg1, s32 arg2) {
    s32 v;

    v = arg1[3] / 2;
    return MWSFD_CnvFrmClipYUV422(arg0, (s32)arg1, arg2, 0, 0, arg1[2], v);
}

void MWSFD_MakeTblZ16(s32 arg0, s32 *arg1) {
    s32 inf[36];
    s32 hn;

    if (MWSFD_IsEnableHndl((void *)arg0) == 0) {
        MWSFSVM_Error(D_00480648);
        return;
    }
    if (*arg1 == 0) {
        MWSFSVM_Error(D_00480678);
        return;
    }
    hn = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, inf);
    SFX_MakeTblZ16(hn, inf);
}

void MWSFD_SetMaxAlpha(void *p, int speed) {
    if (MWSFD_IsEnableHndl(p) == 0) {
        MWSFSVM_Error(D_004807E8);
        return;
    }
    SFX_SetMaxAlpha(MWSFSFX_GetSfxHn((s32)p), speed);
    return;
}
