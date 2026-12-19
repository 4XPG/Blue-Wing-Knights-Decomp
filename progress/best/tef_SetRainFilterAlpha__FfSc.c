extern u32 D_1ED2F08[];
extern char D_1ED2ED8[];
void tef_SetRainFilterAlpha__FfSc(s64 arg0, f32 fparg0) {
    f32 AlphaSrc;
    s32 temp_3;
    signed char flag = (signed char)arg0;
    *(f32 *)0x01ED2ED0 = fparg0;
    *(f32 *)0x01ED2ED4 = fparg0 / 5.0f;
    temp_3 = ((u32)D_1ED2F08[flag] >> 24) & 0xFF;
    if (temp_3 >= 0) {
        AlphaSrc = (f32)temp_3;
    } else {
        AlphaSrc = 2.0f * (f32)(((u32)temp_3 >> 1) | (temp_3 & 1));
    }
    *(f32 *)(D_1ED2ED8 + flag * 16) = (AlphaSrc / 255.0f) * fparg0;
}
