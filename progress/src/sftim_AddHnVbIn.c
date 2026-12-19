extern s32 UTY_MulDiv(s32);
extern s32 D_0041BB68[16];

void sftim_AddHnVbIn(s32 arg0) {
    volatile s32 *p = (volatile s32 *)(arg0 + 0xCC0);
    s32 v = UTY_MulDiv(D_0041BB68[0]);
    p[0x264 / 4] += v;
    p[0x288 / 4] += v;
}
