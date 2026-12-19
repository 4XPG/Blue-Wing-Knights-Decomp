/* identical to SFX_CnvFrmClipARGB8888 (matched), with its names changed by decompdecomp */
extern s32 CFT_Ycc420plnToArgb8888(s32, s32, s32);
extern s32 CFT_Ycc420plnToArgb8888UserTable(s32, s32, s32);

s32 sfxcnv_CallYcc420plnToArgb8888(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(s32 *)((char *)arg1 + 0x74) == 1) {
        if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
        return CFT_Ycc420plnToArgb8888(arg2, arg3, arg4);
    }
    if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
    return CFT_Ycc420plnToArgb8888(arg2, arg3, arg4);
}

extern void SFXLIB_Error(s32, s32, void *);
extern char D_004815E0[];

s32 sfxcnv_IsCnvUpHalf(void *arg0) {
    s32 v = *(s32 *)((char *)arg0 + 4);
    switch (v) {
    case 0x11:
    case 0x31:
    case 0x41:
    case 0xF1:
        return 0;
    case 0x21:
    case 0x101:
    case 0x1001:
        return 1;
    default:
        SFXLIB_Error(0, 0, D_004815E0);
    }
}

extern s32 CFT_Argb420ToArgb8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void sfxcnv_CnvAlpFul2Ycc420plnToArgb8888(void *arg0, void *arg1, s32 arg2) {
    CFT_Argb420ToArgb8(*(s32 *)((char *)arg1 + 4), arg2,
        *(s32 *)((char *)arg1 + 8), *(s32 *)((char *)arg1 + 0xC),
        *(s32 *)((char *)arg1 + 0x14), *(s32 *)((char *)arg1 + 0x18),
        *(s32 *)((char *)arg1 + 0x24), *(s32 *)((char *)arg1 + 0x28),
        *(s32 *)((char *)arg1 + 0x44), *(s32 *)((char *)arg1 + 0x48));
}

extern s32 SFX_GetCompoMode(s32);
extern s32 SFX_SetCompoMode(s32, s32);
extern s32 SFX_ShiftYccPtrByPix(void *, s32, s32);
extern s32 sfxcnv_CnvFrmYUV422(s32, void *, s32);

s32 SFX_CnvFrmClipYUV422(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 mode;
    *(s32 *)((char *)arg1 + 0x44) = arg5;
    *(s32 *)((char *)arg1 + 0x48) = arg6;
    SFX_ShiftYccPtrByPix(arg1, arg3, arg4);
    mode = SFX_GetCompoMode(arg0);
    SFX_SetCompoMode(arg0, 0x11);
    sfxcnv_CnvFrmYUV422(arg0, arg1, arg2);
    return SFX_SetCompoMode(arg0, mode);
}
