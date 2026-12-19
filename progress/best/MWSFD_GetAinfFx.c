typedef signed int s32;

extern s32 MWSFD_IsEnableHndl(void);
extern int MWSFSVM_Error(char *, ...);
extern char D_00480848[], D_00480878[], D_004808A8[];
extern int LSC_EntryFname(int, int);

void MWSFD_GetAinfAll(void *arg0, s32 *arg1, s32 *arg2) {
    s32 *p = (s32 *)((char *)arg0 + 0x100);
    *arg2 = p[2];
    *arg1 = p[1];
}

extern void SFX_GetTagInf(void *, void *, void *);

void MWSFD_GetAinfFx(void *arg0, s32 *arg1, s32 *arg2) {
    s32 a, b;
    SFX_GetTagInf(*(void **)((char *)arg0 + 0xA8), &a, &b);
    *arg1 = a;
    *arg2 = b;
}

extern s32 MWSFSFX_GetSfxHn(s32);
extern void mwsfsfx_CnvFrmInfToSfx(s32, s32 *, s32 *);
extern void SFX_GetZfrmRange(s32, s32 *, s32, s32);

void MWSFD_GetZfrmRange(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp[0x24];
    s32 sfx;
    sfx = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, sp);
    SFX_GetZfrmRange(sfx, sp, arg2, arg3);
}

int mwPlyEntryFname(void *arg0, int arg1) {
    if (MWSFD_IsEnableHndl() == 0) return MWSFSVM_Error(D_00480848);
    if (arg1 == 0) return MWSFSVM_Error(D_00480878);
    if (LSC_EntryFname(*(int *)((char *)arg0 + 0x4C), arg1) < 0) {
        *(int *)((char *)arg0 + 8) = 4;
        return MWSFSVM_Error(D_004808A8, arg1);
    }
    *(int *)((char *)arg0 + 0x74) = *(int *)((char *)arg0 + 0x74) + 1;
}
