extern s32 MWSFD_IsEnableHndl();
extern void MWSFSVM_Error(int *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, s32 *);
extern void SFX_CnvFrmARGB8888(s32, s32 *, s32);
extern void SFX_CnvFrmY84C44(s32, s32 *, s32, s32);
extern int D_00480088[4];
extern int D_004800C0[4];
extern int D_00480160[4];
extern int D_00480198[4];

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

extern int D_00480068[4];
s32 mwsfsfx_CnvSfxChromaPos(s32 arg0) {
    s32 ret = 1;
    switch (arg0) {
    case 0: ret = 0; break;
    case 1: break;
    default: MWSFSVM_Error(&D_00480068[0]); break;
    }
    return ret;
}

extern int D_00480040[4];
s32 mwsfsfx_CnvSfxChromaFormat(void *arg0) {
    u32 val = *(u32 *)((char *)arg0 + 0x8C);
    s32 ret = 1;
    switch (val) {
    case 1: break;
    case 2: ret = 2; break;
    case 3: ret = 3; break;
    default: MWSFSVM_Error(&D_00480040[0]); break;
    }
    return ret;
}

void mwPlyFxCnvFrmY84C44(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp[0x24];
    s32 sfx;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_00480160[0]);
        return;
    }
    if (*arg1 == 0) {
        MWSFSVM_Error(&D_00480198[0]);
        return;
    }
    sfx = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, sp);
    SFX_CnvFrmY84C44(sfx, sp, arg2, arg3);
}
