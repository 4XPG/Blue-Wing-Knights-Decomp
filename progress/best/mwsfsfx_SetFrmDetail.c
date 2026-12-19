extern s32 MWSFD_IsEnableHndl();
extern void MWSFSVM_Error(int *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, s32 *);
extern void SFX_CnvFrmARGB8888(s32, s32 *, s32);
extern int D_00480088[4];
extern int D_004800C0[4];

void mwPlyFxCnvFrmARGB8888(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp[0x24];
    s32 sfx;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_00480088[0]);
        return;
    }
    if (*arg1 == 0) {
        MWSFSVM_Error(&D_004800C0[0]);
        return;
    }
    sfx = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, sp);
    SFX_CnvFrmARGB8888(sfx, sp, arg2);
}

extern s32 mwsfsfx_CnvPictureStructure(void *);
extern s32 mwsfsfx_CnvSfxChromaFormat(void *);
extern s32 mwsfsfx_CnvSfxChromaPos(s32);

void mwsfsfx_SetFrmDetail(void *arg0, void *arg1) {
    char *p = (char *)arg0 + 0x88;
    s32 *out = (s32 *)((char *)arg1 + 0x60);
    s32 f, v2, v3, v4;
    out[0] = mwsfsfx_CnvPictureStructure(arg0);
    f = mwsfsfx_CnvSfxChromaFormat(arg0);
    v2 = *(s32 *)(p + 8);
    out[1] = f;
    out[2] = v2;
    v3 = *(s32 *)(p + 0xC);
    out[3] = v3;
    v4 = *(s32 *)(p + 0x10);
    out[4] = v4;
    out[5] = mwsfsfx_CnvSfxChromaPos(*(s32 *)(p + 0x14));
    out[6] = mwsfsfx_CnvSfxChromaPos(*(s32 *)(p + 0x18));
}
