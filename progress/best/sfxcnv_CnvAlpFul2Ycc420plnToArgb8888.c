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
    s32 r = 0;
    switch (*(s32 *)((char *)arg0 + 4)) {
    case 0x21:
    case 0x101:
    case 0x1001:
        r = 1;
        break;
    case 0x11:
    case 0x31:
    case 0x41:
    case 0xF1:
        r = 0;
        break;
    default:
        SFXLIB_Error(0, 0, D_004815E0);
        r = 0;
        break;
    }
    return r;
}

extern s32 CFT_Argb420ToArgb8(s32, s32, s32, s32, s32, s32, void *, void *);

void sfxcnv_CnvAlpFul2Ycc420plnToArgb8888(void *arg0, void *arg1, s32 arg2) {
    CFT_Argb420ToArgb8(*(s32 *)((char *)arg1 + 4), arg2,
        *(s32 *)((char *)arg1 + 8), *(s32 *)((char *)arg1 + 0xC),
        *(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg1 + 0x48),
        (char *)arg1 + 0x14, (char *)arg1 + 0x24);
}

extern void sfxalp_InitHn(s32 *);
extern s32 *sfxalp_SearchFreeHn(void);
extern s32 D_0041BC18[8];

s32 *SFXA_Create(void) {
    s32 *h = sfxalp_SearchFreeHn();
    if (h != NULL) {
        sfxalp_InitHn(h);
        D_0041BC18[0] += 1;
        *h = 1;
    }
    return h;
}
