extern s32 SFXZ_IsSetZclip(s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_MakeZ32Tbl(void *, s32, void *);
extern char D_00481A38[];
s32 SFX_MakeTblZ32(void *arg0, s32 arg1) {
    char *tbl = D_00481A38;
    if (SFXZ_IsSetZclip(*(s32 *)((char *)arg0 + 0x20)) != 1)
        return SFXLIB_Error(arg0, arg1, tbl);
    return sfxcnv_MakeZ32Tbl(arg0, arg1, tbl);
}

extern s32 sfxzmv_MakeOrgZ32Tbl(s32, s32, s32, s32);
extern s32 sfxzmv_MakeZ16TblFromOrgZ32(s32, s32, s32);
void sfxzmv_MakeCnvZ16Tbl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *tmp = (s32 *)(arg3 + 0x200);
    sfxzmv_MakeOrgZ32Tbl(arg0, arg1, arg2, (s32)tmp);
    sfxzmv_MakeZ16TblFromOrgZ32(arg0, (s32)tmp, arg3);
}

extern s32 SFXZ_GetZfrmRange(s32, s32, s32 *, s32 *);
extern s32 sfxzmv_MakeCnvZ32Tbl(s32, s32, s32, s32 *);
void SFXZ_MakeCnvZ32Tbl(s32 arg0, s32 arg1, s32 *arg2) {
    s32 z0, z1;
    *arg2 = 0;
    SFXZ_GetZfrmRange(arg0, arg1, &z0, &z1);
    sfxzmv_MakeCnvZ32Tbl(arg0, z0, z1, arg2);
}

extern s32 sfxzmv_MakeZ32TblFromOrgZ32(s32, s32, s32);
void sfxzmv_MakeCnvZ32Tbl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *tmp = (s32 *)(arg3 + 0x400);
    sfxzmv_MakeOrgZ32Tbl(arg0, arg1, arg2, (s32)tmp);
    sfxzmv_MakeZ32TblFromOrgZ32(arg0, (s32)tmp, arg3);
}
