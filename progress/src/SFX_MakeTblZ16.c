extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ16Tbl(void *, s32);
extern char D_00481A08[];
s32 SFX_MakeTblZ16(void *arg0, s32 arg1) {
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1)
        return SFXLIB_Error(arg0, arg1, D_00481A08);
    return sfxcnv_MakeZ16Tbl(arg0, arg1);
}

extern s32 SJ_SearchTag(s32 *, void *, void *, s32 *, s32, s32);
extern void SFXZ_SetTagInf(s32, s32, s32);
extern s32 D_00481B78[];
extern s32 D_00481B80[];
void SFX_SetTagInf(void *arg0, s32 arg1, s32 arg2) {
    s32 work[4];
    s32 result[2];
    s32 *rec = (s32 *)((char *)arg0 + 0x10);
    rec[1] = arg1;
    rec[2] = arg2;
    s32 hn = *(s32 *)((char *)arg0 + 0x20);
    if (SJ_SearchTag(work, D_00481B78, D_00481B80, result, arg1, arg2))
        SFXZ_SetTagInf(hn, result[0], result[1]);
    else
        SFXZ_SetTagInf(hn, 0, 0);
    rec[0] = 1;
}

extern s32 SJ_SearchTag(s32 *, void *, void *, s32 *, s32, s32);
void sfxzmv_GetZfrmInf(void *arg0, void *arg1, void *arg2, s32 *out0, s32 *out1) {
    s32 *p = (s32 *)((char *)arg0 + 0x28);
    if (p[0] != 1) {
        *out0 = 0;
        *out1 = 0;
        return;
    }
    if (p[1] == 0) {
        *out0 = 0;
        *out1 = 0;
        return;
    }
    s32 result[2];
    SJ_SearchTag(result, arg1, arg2, result, p[1], p[2]);
    *out0 = result[0];
    *out1 = result[1];
}
