extern void sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *, s32);
extern void SFXLIB_Error(void *, void *, void *);
extern s32 D_004815B0;
void sfxcnv_CnvFrmArgb8888mbToArgb8888(void *arg0, s32 arg1) {
    s32 fmt = *(s32 *)((char *)arg0 + 4);
    switch (fmt) {
    case 0x21:
        sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(arg0, arg1);
        return;
    case 0x11:
        return;
    default:
        SFXLIB_Error(arg0, (void *)arg1, &D_004815B0);
        return;
    }
}

extern s32 SFXINF_GetStmInf(u32 *, void *);
extern void sfxcnv_CnvFrmYcc420plnToYuv422(void *, u32 *, s32);
extern s32 D_00481570, D_004816C8;
void sfxcnv_CnvFrmYUV422(void *arg0, u32 *arg1, s32 arg2) {
    u32 temp = *arg1;
    if (*(s32 *)((char *)arg0 + 4) == 0)
        *(s32 *)((char *)arg0 + 4) = SFXINF_GetStmInf(arg1, &D_00481570);
    switch (temp) {
    case 3:
        sfxcnv_CnvFrmYcc420plnToYuv422(arg0, arg1, arg2);
        return;
    default:
        SFXLIB_Error(arg0, arg1, &D_004816C8);
        return;
    }
}

extern void *getElemInfPtr(s32);
extern void *isEnableVidFtr(s32, void *);
void *sfxcnv_CnvFrmYcc420plnToY84C44(void *arg0, void *arg1, s32 *arg2) {
    s32 temp = *(s32 *)arg1;
    void *p = getElemInfPtr(temp);
    void *ret = 0;
    if (p != 0) {
        if (isEnableVidFtr(temp, p) != 0) {
            s32 v = *(u8 *)((char *)p + 0x26);
            *arg2 = v;
            if (v >= 0x40) *arg2 = -1;
            ret = (void *)1;
        }
    }
    return ret;
}
