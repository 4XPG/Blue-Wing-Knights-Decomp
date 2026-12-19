typedef signed int s32;
typedef unsigned int u32;
extern s32 MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(void *);
extern void MWSFSFX_SetCompoMode(void *, s32);
extern char D_00480368[], D_004803A0[], D_004803E8[];

void mwPlyFxSetCompoMode(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) { MWSFSVM_Error(&D_00480368[0]); return; }
    if (*(s32 *)((char *)arg0 + 0xE8) == 0) {
        if (arg1 == 0x101) { MWSFSVM_Error(&D_004803A0[0]); return; }
        if (arg1 == 0) { MWSFSVM_Error(&D_004803E8[0]); return; }
    }
    MWSFSFX_SetCompoMode(arg0, arg1);
}

extern void mwsfsfx_SetSfxBufInf(void *, s32, s32, s32);
extern void mwPlyCalcYccPlane(s32, s32, s32, void *, void *, s32);

void mwsfsfx_SetYcc420plnInfToSfx(s32 *arg0, s32 *arg1) {
    s32 sp[6];
    s32 v4 = arg0[1], v8 = arg0[2], vC = arg0[3];
    s32 i;
    arg1[0x44 / 4] = v8;
    arg1[0x48 / 4] = vC;
    if (v4 != 3) {
        mwsfsfx_SetSfxBufInf((char *)arg1 + 4, arg0[0], v8, vC);
        return;
    }
    mwPlyCalcYccPlane(arg0[0], v8, vC, sp, arg0, v8);
    for (i = 0; i < 3; i++) {
        mwsfsfx_SetSfxBufInf((char *)arg1 + 4 + i * 0x10, sp[i], sp[i + 3], vC);
    }
}

extern void MWSFSVM_Error2(char *, s32);
extern char D_0047FFF0[];

s32 mwsfsfx_CnvFrmFmtTypeToSfx(u32 arg0) {
    s32 ret, want;
    if (arg0 == 2) return 2;
    if (arg0 >= 3) { want = 3; ret = 3; }
    else { want = 1; ret = 1; }
    if (arg0 != (u32)want) { MWSFSVM_Error(&D_0047FFF0[0]); ret = 3; }
    return ret;
}
