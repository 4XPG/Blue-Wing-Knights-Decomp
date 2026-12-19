extern "C" {
void tef_SetAirFilterAlpha__FfSc(float Alpha, signed char AltFlag) {
    float AlphaSrc;
    int idx = (int)AltFlag;
    *(volatile float *)0x01ED2150 = Alpha;
    *(volatile float *)0x01ED2154 = Alpha / 9.0f;
    unsigned int c = (*(volatile unsigned int *)(0x01ED2188 + idx * 4) >> 24) & 255;
    if ((int)c >= 0) AlphaSrc = (float)c;
    else AlphaSrc = (float)((c >> 1) | (c & 1)) * 2.0f;
    *(volatile float *)(0x01ED2158 + idx * 16) = (AlphaSrc / 255.0f) * Alpha;
}
}
