extern s32 MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(char *);
extern char D_00480A70[];
extern void mwPlyStartSeamless(void *, s32, s32);
void mwPlyStartAfsLp(void *arg0, s32 arg1, s32 arg2) {
    if (MWSFD_IsEnableHndl() == 0) { MWSFSVM_Error(D_00480A70); return; }
    mwPlyStartSeamless(arg0, arg1, arg2);
}

extern s32 SFD_SetUsrSj(s32, s32, s32, s32);
extern s32 mwsftag_IsPlayM1V(void);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 MWSFTAG_ClearUsrSj(void *arg0) {
    if (mwsftag_IsPlayM1V() == 1) return 0;
    if (M2C_FIELD(arg0, s32 *, 0xE8) == 0) return 0;
    return (SFD_SetUsrSj(M2C_FIELD(arg0, s32 *, 0x40), 2, 0, 0) == 0) ? 0 : -1;
}

extern void SFX_SetTagInf(s32, s32, s32);
extern s32 SJ_SearchTag(void *, s32 *, s32 *, s32 *, s32, s32, s32);
extern s32 D_00480638[3];
extern s32 D_00480640[3];
void mwsftag_GetSFXinfFromAinf(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x100);
    s32 hn = *(s32 *)((char *)arg0 + 0xA8);
    s32 out[2];
    s32 tmp[2];
    tmp[0] = p[1];
    tmp[1] = p[2];
    if (tmp[0] == 0) { SFX_SetTagInf(hn, 0, 0); return; }
    if (SJ_SearchTag(tmp, D_00480638, D_00480640, out, tmp[0], tmp[0], tmp[1]) == 0) {
        SFX_SetTagInf(hn, 0, 0);
        return;
    }
    SFX_SetTagInf(hn, out[0], out[1]);
}

void mwPlyAttachAddInfBuf(void *arg0) {
}
