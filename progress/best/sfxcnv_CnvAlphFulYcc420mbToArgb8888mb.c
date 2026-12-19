struct S3 { s32 p; s32 w; s32 h; };

extern s32 SFXLIB_Error(void *, s32, void *);
extern s32 sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *, void *);
extern s32 D_004815B0;

s32 sfxcnv_CnvFrmArgb8888mbToArgb8888(void *arg0, s32 arg1) {
    switch (*(s32 *)((char *)arg0 + 4)) {
    case 0x21:
        return sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(arg0, (void *)arg1);
    case 0x41:
    default:
        return SFXLIB_Error(arg0, arg1, &D_004815B0);
    case 0x11:
        return;
    }
}

extern void CFT_Argb8888mbToA256V(struct S3 *, struct S3 *);

void sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *arg0, void *arg1, s32 arg2) {
    struct S3 a, b;
    b.p = arg2;
    b.w = *(s32 *)((char *)arg1 + 0x44);
    b.h = *(s32 *)((char *)arg1 + 0x48);
    a.p = *(s32 *)((char *)arg1 + 4);
    a.w = *(s32 *)((char *)arg1 + 0x44);
    a.h = *(s32 *)((char *)arg1 + 0x48);
    CFT_Argb8888mbToA256V(&a, &b);
}

extern void CFT_Ycc420mbToArgb8888mb(struct S3 *, struct S3 *);
extern void CFT_Ycc420mbToA256mbUserTable(struct S3 *, struct S3 *, u32 *);

void sfxcnv_CnvAlphFulYcc420mbToArgb8888mb(void *arg0, void *arg1, s32 arg2) {
    struct S3 a, b;
    s32 w = *(s32 *)((char *)arg1 + 0x44);
    s32 h = *(s32 *)((char *)arg1 + 0x48);
    a.p = *(s32 *)((char *)arg1 + 4);
    a.w = w;
    a.h = h;
    b.p = arg2;
    b.w = w;
    b.h = h / 2;
    CFT_Ycc420mbToArgb8888mb(&a, &b);
    a.p = *(s32 *)((char *)arg1 + 4);
    a.w = w;
    a.h = h;
    b.p = arg2;
    b.w = w;
    b.h = h;
    CFT_Ycc420mbToA256mbUserTable(&a, &b, *(u32 **)((char *)arg0 + 0x38));
}

extern void SFX_GetOutBufSize(void *, s32 *, s32 *);
extern void SFX_SetMaxRowToYccPln(void *, s32);
extern void SFX_ShiftYccPtrByLine(void *, s32);
extern void sfxcnv_CnvFrmYUV422(void *, void *, s32);

void SFX_CnvFrmYUV420FromDivField(void *arg0, void *arg1, s32 arg2) {
    s32 w, hh;
    s32 h = *(s32 *)((char *)arg1 + 0x48);
    SFX_GetOutBufSize(arg0, &w, &hh);
    *(s32 *)((char *)arg1 + 0x48) = *(s32 *)((char *)arg1 + 0x48) / 2;
    SFX_SetMaxRowToYccPln(arg1, h / 2);
    sfxcnv_CnvFrmYUV422(arg0, arg1, arg2);
    SFX_SetMaxRowToYccPln(arg1, h);
    SFX_ShiftYccPtrByLine(arg1, h / 2);
}
