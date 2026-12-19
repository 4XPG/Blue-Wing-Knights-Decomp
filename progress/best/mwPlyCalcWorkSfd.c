extern int mwPlyAttachAdx(void *, int, int, int);
void mwPlyAttachDolbyDigital(void *a, int b, int c) { mwPlyAttachAdx(a, b, c, 1); }

typedef signed int s32;
extern s32 mwsfcre_CalcWorkStmBuf(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern s32 mwsfcre_CalcWorkFrmBuf(void *, s32 *, s32 *);
extern s32 mwsfcre_CalcWorkCtrl(void *, s32 *, s32 *);
extern s32 mwsfcre_GetMaxFname(void);
s32 mwPlyCalcWorkSfd(void *arg0) {
    s32 sp0, sp4, sp8, spC, sp10, sp14;
    s32 sp18, sp1C, sp20, sp24;
    s32 max;
    mwsfcre_CalcWorkStmBuf(arg0, &sp0, &sp4, &sp8, &spC, &sp10, &sp14);
    mwsfcre_CalcWorkFrmBuf(arg0, &sp18, &sp1C);
    mwsfcre_CalcWorkCtrl(arg0, &sp20, &sp24);
    max = mwsfcre_GetMaxFname();
    return sp4 + sp8 + spC + 0x40 + max + (sp0 + sp10) + (sp18 + 0x40 + (sp1C + sp14)) + max + 0x800;
}

extern s32 MPVERR_SetCode(void *, s32);
extern s32 MPVLIB_CheckHn(void);
extern void MPVM2V_Destroy(void *);
extern void mpvlib_FreeLc(void *, s32);
s32 MPV_Destroy(void *arg0) {
    if (MPVLIB_CheckHn() != 0) {
        return MPVERR_SetCode(0, 0xFF030201);
    }
    MPVM2V_Destroy(arg0);
    mpvlib_FreeLc(arg0, 0x3C4);
    *(s32 *)((char *)arg0 + 0x188) = 1;
    return 0;
}

void MPV_GetDctCnt(void *arg0, s32 *arg1, s32 *arg2) {
    s32 *p = (s32 *)((char *)arg0 + 0x78);
    *arg1 = p[6];
    *arg2 = p[7];
}
