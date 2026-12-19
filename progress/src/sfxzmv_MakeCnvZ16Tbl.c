extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ32Tbl(void *, s32, void *);
extern char D_00481A38[];
s32 SFX_MakeTblZ32(void *arg0, s32 arg1) {
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1)
        return SFXLIB_Error(arg0, arg1, D_00481A38);
    return sfxcnv_MakeZ32Tbl(arg0, arg1, D_00481A38);
}

extern s32 sfxzmv_MakeOrgZ32Tbl(s32, s32, s32, s32);
extern s32 sfxzmv_MakeZ16TblFromOrgZ32(s32, s32, s32);
s32 sfxzmv_MakeCnvZ16Tbl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp = arg3 + 0x200;
    sfxzmv_MakeOrgZ32Tbl(arg0, arg1, arg2, temp);
    return sfxzmv_MakeZ16TblFromOrgZ32(arg0, temp, arg3);
}

extern s32 sfxzmv_MakeZ32TblFromOrgZ32(s32, s32, s32);
s32 sfxzmv_MakeCnvZ32Tbl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp = arg3 + 0x400;
    sfxzmv_MakeOrgZ32Tbl(arg0, arg1, arg2, temp);
    return sfxzmv_MakeZ32TblFromOrgZ32(arg0, temp, arg3);
}
