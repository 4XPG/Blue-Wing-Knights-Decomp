extern char D_00481AD0[];
char *sfx_GetVersionStr(void) { return D_00481AD0; }

extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ16Tbl(void *, s32, void *);
extern char D_00481A08[];
void SFX_MakeTblZ16(void *arg0, s32 arg1) {
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1) {
        SFXLIB_Error(arg0, arg1, D_00481A08);
        return;
    }
    sfxcnv_MakeZ16Tbl(arg0, arg1, D_00481A08);
}

extern s32 SFXA_IsNeedUpdateLumiTbl(s32);
s32 sfxcnv_IsNeedUpdateTbl(void *arg0, u32 arg1) {
    s32 v = 1;
    s32 a = *(s32 *)((char *)arg0 + 0x34);
    if (a == 0x64) return 0;
    if (a != arg1) return 1;
    if (arg1 < 0xE) {
        if (arg1 >= 0xB) return 1;
        if (arg1 == 1) return 0;
        if (arg1 == 0) return 1;
        if (arg1 == 2) {
            if (SFXA_IsNeedUpdateLumiTbl(*(s32 *)((char *)arg0 + 0x2C)) == 1) return 1;
            return 0;
        }
        return 1;
    }
    if (arg1 < 0x15) return 0;
    if (arg1 < 0x17) return 0;
    return 1;
}

extern s32 D_0041C170[];
s32 *sfxzmv_SearchFreeHn(void) {
    s32 n = D_0041C170[2];
    s32 *p = (s32 *)((char *)D_0041C170 + 0xC);
    s32 i = 0;
    while (i < n) {
        if (*p == 0) return p;
        p = (s32 *)((char *)p + 0x44);
        i++;
    }
    return 0;
}
