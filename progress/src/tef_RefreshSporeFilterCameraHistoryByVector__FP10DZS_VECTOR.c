extern struct DZS_VECTOR D_1ED32D0[];
extern void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, struct DZS_VECTOR *);
void tef_RefreshSporeFilterCameraHistoryByVector__FP10DZS_VECTOR(struct DZS_VECTOR *pVector) {
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(D_1ED32D0, pVector);
}

extern u32 D_1ED32B8[];
extern char D_1ED3288[];
void tef_SetSporeFilterAlpha__FfSc(s64 arg0, f32 fparg0) {
    f32 AlphaSrc;
    s32 temp_3;
    signed char flag = (signed char)arg0;
    *(f32 *)0x01ED3280 = fparg0;
    *(f32 *)0x01ED3284 = fparg0 / 8.0f;
    temp_3 = ((u32)D_1ED32B8[flag] >> 24) & 0xFF;
    if (temp_3 >= 0) {
        AlphaSrc = (f32)temp_3;
    } else {
        AlphaSrc = 2.0f * (f32)(((u32)temp_3 >> 1) | (temp_3 & 1));
    }
    *(f32 *)(D_1ED3288 + flag * 16) = (AlphaSrc / 255.0f) * fparg0;
}

void tef_SetSporeFilterTexture__FP11DZS_TEXLIST(s32 value) {
    *(s32 *)0x01ED32E0 = value;
}
