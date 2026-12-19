/* SFD_SetExtClockFn */
extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 SFSET_SetCond(s32, s32, s32);
s32 SFD_SetExtClockFn(s32 arg0, s32 arg1) {
    s32 *p;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000129);
    p = (s32 *)((char *)arg0 + 0xCC0);
    if (arg1 != 0) {
        p[0xA4] = arg1;
        SFSET_SetCond(arg0, 0xF, 5);
        SFSET_SetCond(arg0, 0x47, 0);
    } else {
        SFSET_SetCond(arg0, 0x47, 1);
        SFSET_SetCond(arg0, 0xF, 1);
        p[0xA4] = 0;
    }
    return 0;
}

/* SFD_GetFps */
extern s32 D_00481230[4];
void SFD_GetFps(void *arg0, s32 *arg1) {
    s32 t;
    *arg1 = -1;
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF00011B);
        return;
    }
    t = *(s32 *)((char *)arg0 + 0x920);
    if (t != 0) *arg1 = D_00481230[t];
}

/* SFD_GetPlayFps */
extern s32 UTY_MulDiv(s32, s32, s32);
s32 SFD_GetPlayFps(void *arg0, s32 *arg1) {
    s32 t;
    *arg1 = -1;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000118);
    t = *(s32 *)((char *)arg0 + 0x920);
    if (t != 0) *arg1 = UTY_MulDiv(D_00481230[t], *(s32 *)((char *)arg0 + 0xF28), 0x3E8);
    return 0;
}

/* SFTIM_IsGetFrmTime */
extern s32 SFTIM_IsGetFrmTimeTunit(s32, s32);
s32 SFTIM_IsGetFrmTime(void *arg1) {
    if (arg1 != NULL) {
        return SFTIM_IsGetFrmTimeTunit(*(s32 *)((char *)arg1 + 0x14), *(s32 *)((char *)arg1 + 0x18));
    }
    return 0;
}
