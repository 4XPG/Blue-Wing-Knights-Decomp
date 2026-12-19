extern s32 UTY_MulDiv(s32);

void sftim_AddExtClock(s32 arg0) {
    s32 *p = (s32 *)(arg0 + 0xCC0);
    p[0x298 / 4] += UTY_MulDiv(p[0x29C / 4]);
}
