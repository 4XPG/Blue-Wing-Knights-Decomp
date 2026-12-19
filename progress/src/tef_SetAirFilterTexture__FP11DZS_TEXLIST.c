extern "C" {
void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
void tef_RefreshAirFilterCameraHistory__Fv(void) { dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((void *)0x01ED21A0, (void *)0x01E5BD80); }
void tef_SetAirFilterAlpha__FfSc(float Alpha, signed char AltFlag) {
    extern unsigned int D_1ED2188[];
    float AlphaSrc;
    *(volatile float *)0x01ED2150 = Alpha;
    *(volatile float *)0x01ED2154 = Alpha / 9.0f;
    unsigned char c = (unsigned char)(D_1ED2188[(int)AltFlag] >> 24);
    if ((signed char)c >= 0) AlphaSrc = (float)c;
    else AlphaSrc = 2.0f * (float)((c >> 1) | (c & 1));
    *(volatile float *)(0x01ED2158 + (int)AltFlag * 16) = (AlphaSrc / 255.0f) * Alpha;
}
struct DZS_TEXLIST;
void tef_SetAirFilterTexture__FP11DZS_TEXLIST(struct DZS_TEXLIST *pTexList) { *(volatile struct DZS_TEXLIST **)0x01ED21B0 = pTexList; }
}
