extern s32 SFX_GetColAdj(void);
extern void sfxcnv_CnvYcc420mbToArgb8888mb(void *, s32, s32, s32);
extern void sfxcnv_CnvAlphFulYcc420mbToArgb8888mb(void *, s32, s32);
extern void sfxcnv_MakeTable(s32);
extern void SFXLIB_Error(void *, s32, void *);
extern s32 D_00481648;
void sfxcnv_CnvFrmYcc420mbToArgb8888mb(void *arg0, s32 arg1, s32 arg2) {
    s32 fmt = *(s32 *)((char *)arg0 + 4);
    switch (fmt) {
    case 0x11:
        if (SFX_GetColAdj() != 1) {
            sfxcnv_CnvYcc420mbToArgb8888mb(arg0, arg1, arg2, 0);
            return;
        }
        sfxcnv_MakeTable(0x15);
        sfxcnv_CnvYcc420mbToArgb8888mb(arg0, arg1, arg2, 1);
        return;
    case 0x1001:
        sfxcnv_MakeTable(0x15);
        sfxcnv_CnvYcc420mbToArgb8888mb(arg0, arg1, arg2, 1);
        return;
    case 0x31:
        sfxcnv_MakeTable(2);
        sfxcnv_CnvYcc420mbToArgb8888mb(arg0, arg1, arg2, 1);
        return;
    case 0x41:
        sfxcnv_MakeTable(3);
        sfxcnv_CnvYcc420mbToArgb8888mb(arg0, arg1, arg2, 1);
        return;
    case 0x21:
        sfxcnv_MakeTable(1);
        sfxcnv_CnvAlphFulYcc420mbToArgb8888mb(arg0, arg1, arg2);
        return;
    default:
        SFXLIB_Error(arg0, arg1, &D_00481648);
        return;
    }
}
