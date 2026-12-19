extern s32 UTY_CmpTime(s32, s32, s32, s32);

s32 sfmpv_IsSeekSkip(void *arg0) {
    s32 *p5 = (s32 *)((char *)arg0 + 0x2A74);
    s32 *p8 = (s32 *)((char *)arg0 + 0xD54);
    s32 *pf = (s32 *)((char *)arg0 + 0xDA4);
    s32 v = 0;
    s32 t = p5[1];
    if (t >= 0 && *pf == 0) {
        v = UTY_CmpTime(t, p5[2], p8[8], p8[9]) == 0;
    }
    return v;
}
