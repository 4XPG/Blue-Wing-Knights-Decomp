extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ16Tbl(void *, s32, void *);
extern char D_00481A08[];
s32 SFX_MakeTblZ16(void *arg0, s32 arg1) {
    char *tbl = D_00481A08;
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1)
        return SFXLIB_Error(arg0, arg1, tbl);
    return sfxcnv_MakeZ16Tbl(arg0, arg1, tbl);
}

extern s32 SJ_SearchTag(s32 *, void *, void *, s32 *, s32, s32);
extern void SFXZ_SetTagInf(s32, s32, s32);
extern s32 D_00481B78[];
extern s32 D_00481B80[];
void SFX_SetTagInf(void *arg0, s32 arg1, s32 arg2) {
    s32 a[4];
    s32 out[2];
    s32 *p = (s32 *)((char *)arg0 + 0x10);
    p[1] = arg1;
    p[2] = arg2;
    s32 hn = *(volatile s32 *)((char *)arg0 + 0x20);
    if (SJ_SearchTag(a, &D_00481B78, &D_00481B80, out, arg1, arg2) == 0)
        SFXZ_SetTagInf(hn, 0, 0);
    else
        SFXZ_SetTagInf(hn, out[0], out[1]);
    p[0] = 1;
}

extern s32 SJ_SearchTag(s32 *, void *, void *, s32 *, s32, s32);
void sfxzmv_GetZfrmInf(void *arg0, void *arg1, void *arg2, s32 *out0, s32 *out1) {
    s32 a[4];
    s32 out[2];
    s32 *p = (s32 *)((char *)arg0 + 0x28);
    if (p[0] != 1) {
        *out0 = 0;
        *out1 = 0;
    } else if (p[1] == 0) {
        *out0 = 0;
        *out1 = 0;
    } else {
        SJ_SearchTag(a, arg1, arg2, out, p[1], p[2]);
        *out0 = out[0];
        *out1 = out[1];
    }
}

extern s32 SFXZ_GetZfrmRange(s32, s32, s32 *, s32 *);
extern s32 sfxzmv_MakeCnvZ16Tbl(s32, s32, s32, s16 *);
void SFXZ_MakeCnvZ16Tbl(s32 arg0, s32 arg1, s16 *arg2) {
    s32 z0, z1;
    *arg2 = 0;
    SFXZ_GetZfrmRange(arg0, arg1, &z0, &z1);
    sfxzmv_MakeCnvZ16Tbl(arg0, z0, z1, arg2);
}
