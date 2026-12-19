extern s32 MWSFD_IsEnableHndl();
extern void MWSFSVM_Error(int *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, s32 *);
extern void SFX_CnvFrmARGB8888(s32, s32 *, s32);
extern int D_00480088[4];
extern int D_004800C0[4];
extern int D_00480018[4];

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

s32 mwsfsfx_CnvPictureStructure(void *arg0) {
    u32 val = *(u32 *)((char *)arg0 + 0x88);
    s32 ret = 3;
    if (val != 2) {
        if (val < 3U) {
            if (val == 1) {
                ret = 1;
            } else {
                MWSFSVM_Error(&D_00480018[0]);
            }
        } else if (val != 3) {
            MWSFSVM_Error(&D_00480018[0]);
        }
    } else {
        ret = 2;
    }
    return ret;
}

extern s32 mwsfsfx_CnvPictureStructure(void *);
extern s32 mwsfsfx_CnvSfxChromaFormat(void *);
extern s32 mwsfsfx_CnvSfxChromaPos(s32);

void mwsfsfx_SetFrmDetail(void *arg0, void *arg1) {
    s32 *out = (s32 *)((char *)arg1 + 0x60);
    out[0] = mwsfsfx_CnvPictureStructure(arg0);
    out[1] = mwsfsfx_CnvSfxChromaFormat(arg0);
    out[2] = *(s32 *)((char *)arg0 + 0x90);
    out[3] = *(s32 *)((char *)arg0 + 0x94);
    out[4] = *(s32 *)((char *)arg0 + 0x98);
    out[5] = mwsfsfx_CnvSfxChromaPos(*(s32 *)((char *)arg0 + 0x9C));
    out[6] = mwsfsfx_CnvSfxChromaPos(*(s32 *)((char *)arg0 + 0xA0));
}

extern void SFX_GetTagInf(void *, void *, void *);

void mwsfsfx_SetSfxInfTag(void *arg0, void *arg1, void *arg2) {
    s32 a, b;
    SFX_GetTagInf(*(void **)((char *)arg0 + 0xA8), &a, &b);
    *(s32 *)((char *)arg2 + 0x58) = 0;
    *(s32 *)((char *)arg2 + 0x50) = a;
    *(s32 *)((char *)arg2 + 0x54) = b;
    *(s32 *)((char *)arg2 + 0x5C) = 0;
}
