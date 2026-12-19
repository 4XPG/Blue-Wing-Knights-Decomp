extern u32 D_1ED2428[];
extern char D_1ED23F8[];
void tef_SetFireDustFilterAlpha(float Alpha, signed char AltFlag) {
    float AlphaSrc;
    *(float *)0x01ED23F0 = Alpha;
    *(float *)0x01ED23F4 = Alpha / 6.0f;
    int x = (D_1ED2428[AltFlag] >> 24) & 0xFF;
    if ((signed char)x < 0) AlphaSrc = 2.0f * (float)(((unsigned int)x >> 1) | (x & 1));
    else AlphaSrc = (float)x;
    *(float *)(D_1ED23F8 + AltFlag * 16) = (AlphaSrc / 255.0f) * Alpha;
}
