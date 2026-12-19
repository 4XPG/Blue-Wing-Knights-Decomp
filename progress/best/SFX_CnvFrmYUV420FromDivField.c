extern s32 SFXLIB_Error(void *, s32, void *);
extern void sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *, void *, s32);
extern s32 D_004815B0;

void sfxcnv_CnvFrmArgb8888mbToArgb8888(void *arg0, s32 arg1) {
    switch (*(s32 *)((char *)arg0 + 4)) {
    case 0x21:
        sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(arg0, (void *)arg1, 0);
        return;
    case 0x41:
    default:
        SFXLIB_Error(arg0, arg1, &D_004815B0);
        return;
    case 0x11:
        return;
    }
}

struct S3 { s32 p; s32 w; s32 h; };
extern void CFT_Argb8888mbToA256V(struct S3 *, struct S3 *);

void sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *arg0, void *arg1, s32 arg2) {
    struct S3 a, b;
    b.w = *(s32 *)((char *)arg1 + 0x44);
    b.p = arg2;
    a.p = *(s32 *)((char *)arg1 + 4);
    b.h = *(s32 *)((char *)arg1 + 0x48);
    a.w = *(s32 *)((char *)arg1 + 0x44);
    a.h = *(s32 *)((char *)arg1 + 0x48);
    CFT_Argb8888mbToA256V(&a, &b);
}

extern void CFT_Ycc420mbToArgb8888mb(struct S3 *, struct S3 *);
extern void CFT_Ycc420mbToA256mbUserTable(struct S3 *, struct S3 *, u32 *);

void sfxcnv_CnvAlphFulYcc420mbToArgb8888mb(void *arg0, void *arg1, s32 arg2) {
    struct S3 a, b;
    s32 h;
    a.p = *(s32 *)((char *)arg1 + 4);
    a.w = *(s32 *)((char *)arg1 + 0x44);
    h = *(s32 *)((char *)arg1 + 0x48);
    a.h = h;
    b.p = arg2;
    b.w = *(s32 *)((char *)arg1 + 0x44);
    b.h = h / 2;
    CFT_Ycc420mbToArgb8888mb(&a, &b);
    a.p = *(s32 *)((char *)arg1 + 4);
    a.w = *(s32 *)((char *)arg1 + 0x44);
    a.h = *(s32 *)((char *)arg1 + 0x48);
    b.p = arg2;
    b.w = *(s32 *)((char *)arg1 + 0x44);
    b.h = *(s32 *)((char *)arg1 + 0x48);
    CFT_Ycc420mbToA256mbUserTable(&a, &b, *(u32 **)((char *)arg0 + 0x38));
}

extern void SFX_GetOutBufSize(void *, s32 *, s32 *);
extern void SFX_SetMaxRowToYccPln(void *, s32);
extern void SFX_ShiftYccPtrByLine(void *, s32);
extern void sfxcnv_CnvFrmYUV422(void *, void *, s32);

void SFX_CnvFrmYUV420FromDivField(void *arg0, void *arg1, s32 arg2) {
    s32 w, hh;
    s32 h = *(s32 *)((char *)arg1 + 0x48);
    s32 half = h / 2;
    SFX_GetOutBufSize(arg0, &w, &hh);
    *(s32 *)((char *)arg1 + 0x48) = half;
    SFX_SetMaxRowToYccPln(arg1, half);
    sfxcnv_CnvFrmYUV422(arg0, arg1, arg2);
    SFX_SetMaxRowToYccPln(arg1, h);
    SFX_ShiftYccPtrByLine(arg1, half);
}
