/* SFD_GetFps */
extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 D_00481230[4];
void SFD_GetFps(void *arg0, s32 *arg1) {
    s32 idx;
    s32 *tbl;
    *arg1 = -1;
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF00011B);
        return;
    }
    idx = *(s32 *)((char *)arg0 + 0x920);
    if (idx != 0) {
        tbl = D_00481230;
        *arg1 = tbl[idx];
    }
}

/* SFD_GetPlayFps */
extern s32 UTY_MulDiv(s32, s32, s32);
s32 SFD_GetPlayFps(void *arg0, s32 *arg1) {
    s32 idx;
    s32 *base;
    *arg1 = -1;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000118);
    idx = *(s32 *)((char *)arg0 + 0x920);
    base = (s32 *)((char *)arg0 + 0xCC0);
    if (idx != 0) *arg1 = UTY_MulDiv(D_00481230[idx], base[0x9A], 0x3E8);
    return 0;
}

/* SFTIM_IsGetFrmTime */
extern s32 SFTIM_IsGetFrmTimeTunit(s32, s32, s32);
s32 SFTIM_IsGetFrmTime(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        return SFTIM_IsGetFrmTimeTunit(arg0, *(s32 *)((char *)arg1 + 0x14), *(s32 *)((char *)arg1 + 0x18));
    }
    return 0;
}
