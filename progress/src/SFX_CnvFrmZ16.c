extern s32 sfxcnv_CnvFrmZcmn(s32, s32, s32, s32);
s32 SFX_CnvFrmZ16(s32 arg0, s32 arg1, s32 arg2) {
    return sfxcnv_CnvFrmZcmn(arg0, arg1, 0x10, arg2);
}
