extern s32 SFSET_GetCond(s32, s32);
typedef void (*SFPLY_Cb)(void *, s32, void *);
void SFPLY_AddDecPic(void *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)((char *)arg0 + 0x94C);
    *p += arg1;
    s32 cb = SFSET_GetCond((s32)arg0, 0x24);
    if (cb != 0) ((SFPLY_Cb)cb)(arg0, arg2, p);
}

extern void UTY_MemsetDword(void *, s32, s32);
extern void sfsee_InitHeadInf(void *);
void sfsee_InitSeekInf(void *arg0) {
    UTY_MemsetDword(arg0, 0, 0x371);
    sfsee_InitHeadInf(arg0);
    s32 *p = (s32 *)((char *)arg0 + 0xD94);
    p[0] = 0;
    p[11] = -1;
    p[8] = -8;
    p[9] = 1;
    p[1] = 0;
    p[2] = -8;
    p[3] = 1;
    p[4] = -1;
    p[5] = -1;
    p[6] = 0;
    p[7] = 0;
    p[10] = 0;
}

extern void SFHDS_InitFhd(void *);
extern void SFTIM_InitTtu(void *, s32);
void sfsee_InitHeadInf(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0] = 0; p[1] = 0; p[2] = 0;
    SFHDS_InitFhd((char *)arg0 + 0xC);
    s32 *a = (s32 *)((char *)arg0 + 0x8A0);
    a[0] = 0; a[8] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0; a[7] = 0;
    s32 *b = (s32 *)((char *)arg0 + 0xAC4);
    b[2] = 0; b[0] = 0; b[1] = 0;
    SFTIM_InitTtu((char *)arg0 + 0xAD0, 0x7FFFFFFF);
    s32 *c = (s32 *)((char *)arg0 + 0xCFC);
    c[0] = 0; c[1] = 0; c[2] = 1; c[3] = 0; c[4] = 0; c[5] = 0;
}

extern s32 SFLIB_CheckHn(void);
extern void SFLIB_SetErr(s32, s32);
void SFD_EntrySeek(void *arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, (s32)0xFF000151);
        return;
    }
    *(s32 *)((char *)arg0 + 0x2A70) = arg1;
}
