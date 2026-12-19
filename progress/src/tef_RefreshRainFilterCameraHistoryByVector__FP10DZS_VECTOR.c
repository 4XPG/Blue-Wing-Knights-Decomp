extern struct DZS_VECTOR D_1ED2F20[];
extern void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, struct DZS_VECTOR *);
void tef_RefreshRainFilterCameraHistoryByVector__FP10DZS_VECTOR(struct DZS_VECTOR *pVector) {
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(D_1ED2F20, pVector);
}

extern u32 D_1ED2F08[];
extern u32 D_1ED2ED8[];
void tef_SetRainFilterAlpha__FfSc(s64 arg0, f32 fparg0) {
    f32 AlphaSrc;
    s32 temp_3;
    s64 flag;
    flag = (s64)(arg0 << 0x38) >> 0x38;
    *(f32 *)0x01ED2ED0 = fparg0;
    *(f32 *)0x01ED2ED4 = fparg0 / 5.0f;
    temp_3 = (s32)(((u32)D_1ED2F08[flag] >> 24) & 0xFF);
    if (temp_3 >= 0) {
        AlphaSrc = (f32)temp_3;
    } else {
        AlphaSrc = 2.0f * (f32)(((u32)temp_3 >> 1) | (temp_3 & 1));
    }
    *(f32 *)&D_1ED2ED8[flag * 4] = (AlphaSrc / 255.0f) * fparg0;
}

void tef_SetRainFilterTexture__FP11DZS_TEXLIST(s32 value) {
    *(s32 *)0x01ED2F60 = value;
}
