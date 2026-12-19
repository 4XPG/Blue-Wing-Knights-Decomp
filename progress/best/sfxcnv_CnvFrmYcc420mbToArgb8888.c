extern s32 sfxcnv_CnvYcc420mbToArgb8888(void *, s32, s32, s32);
extern s32 sfxcnv_CnvAlphFulYcc420mbToArgb8888(void *, s32, s32);
extern void sfxcnv_MakeTable(void *, s32, s32);
extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 SFX_GetColAdj(void);
extern s32 D_004815B0;
s32 sfxcnv_CnvFrmYcc420mbToArgb8888(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    temp_3 = *(s32 *)((char *)arg0 + 4);
    switch (temp_3) {
    case 0x11:
        if (SFX_GetColAdj() != 1) {
            return sfxcnv_CnvYcc420mbToArgb8888(arg0, arg1, arg2, 0);
        }
        sfxcnv_MakeTable(arg0, arg1, 0x15);
        return sfxcnv_CnvYcc420mbToArgb8888(arg0, arg1, arg2, 1);
    case 0x1001:
        sfxcnv_MakeTable(arg0, arg1, 0x15);
        return sfxcnv_CnvYcc420mbToArgb8888(arg0, arg1, arg2, 1);
    case 0x31:
        sfxcnv_MakeTable(arg0, arg1, 2);
        return sfxcnv_CnvYcc420mbToArgb8888(arg0, arg1, arg2, 1);
    case 0x41:
        sfxcnv_MakeTable(arg0, arg1, 3);
        return sfxcnv_CnvYcc420mbToArgb8888(arg0, arg1, arg2, 1);
    case 0x21:
        sfxcnv_MakeTable(arg0, arg1, 1);
        return sfxcnv_CnvAlphFulYcc420mbToArgb8888(arg0, arg1, arg2);
    case 0x101:
    default:
        return SFXLIB_Error(arg0, arg1, &D_004815B0);
    }
}
