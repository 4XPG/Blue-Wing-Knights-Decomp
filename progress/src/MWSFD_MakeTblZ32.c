extern s32 MWSFD_IsEnableHndl(void *);
extern void MWSFSVM_Error(void *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, void *);
extern void SFX_MakeTblZ32(s32, void *);
extern char D_004806A8[];
extern char D_004806D8[];
void MWSFD_MakeTblZ32(s32 arg0, s32 *arg1) {
    s32 inf[36];
    s32 hn;
    if (MWSFD_IsEnableHndl((void *)arg0) == 0) {
        MWSFSVM_Error(D_004806A8);
        return;
    }
    if (*arg1 == 0) {
        MWSFSVM_Error(D_004806D8);
        return;
    }
    hn = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, inf);
    SFX_MakeTblZ32(hn, inf);
}

extern s32 D_00415B58;
extern s32 D_776580;
extern s32 sceSifCallRpc(s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_7765C0;
s32 sceSifQueryMaxFreeMemSize(void) {
    if (D_00415B58 < 0) return 0;
    if (sceSifCallRpc(&D_776580, 6, 0, 0, 0, (s32)0x7765C0, 4, 0, 0) >= 0) return D_7765C0;
    return -1;
}
s32 sceSifQueryMemSize(void) {
    if (D_00415B58 < 0) return 0;
    if (sceSifCallRpc(&D_776580, 5, 0, 0, 0, (s32)0x7765C0, 4, 0, 0) >= 0) return D_7765C0;
    return -1;
}
extern s32 D_776600;
s32 sceSifFreeSysMemory(s32 arg0) {
    if (D_00415B58 < 0) return 0;
    D_776600 = arg0;
    if (sceSifCallRpc(&D_776580, 2, 0, (s32)0x776700, 4, (s32)0x7765C0, 4, 0, 0) >= 0) return D_7765C0;
    return -1;
}
