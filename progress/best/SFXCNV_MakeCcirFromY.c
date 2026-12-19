int SFXCNV_MakeCcirFromY(s32 arg0) {
    s32 i;
    s8 *p;
    f32 f;
    s32 v;
    i = 0xF;
    p = (s8 *)(arg0 + 0xF);
    do { i--; *p = 0; p--; } while (i >= 0);
    i = 0x10;
    do {
        f = (f32)(i - 0x10) * 0.582f;
        v = (s32)f;
        if (f >= 2147483648.0f) {
            f -= 2147483648.0f;
            v = (s32)f | 0x80000000;
        }
        *(s8 *)(arg0 + i) = (s8)v;
        i++;
    } while (i < 0xEC);
    i = 0xEC;
    do {
        *(s8 *)(arg0 + i) = -0x80;
        i++;
    } while (i < 0x100);
}
