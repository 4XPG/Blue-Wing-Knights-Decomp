extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ32Tbl(void *, s32);
extern char D_00481A38[];
s32 SFX_MakeTblZ32(void *arg0, s32 arg1) {
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1)
        return SFXLIB_Error(arg0, arg1, D_00481A38);
    return sfxcnv_MakeZ32Tbl(arg0, arg1);
}
