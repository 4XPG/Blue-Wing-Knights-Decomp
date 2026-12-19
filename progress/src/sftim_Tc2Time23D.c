void sftim_Tc2Time23D(s32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 a, b, c, d, e;
    s32 x, y, z;
    a = *(s32 *)((char *)arg1 + 0xC);
    b = *(s32 *)((char *)arg1 + 0x10);
    c = *(s32 *)((char *)arg1 + 8);
    d = *(s32 *)((char *)arg1 + 0x14);
    e = *(s32 *)((char *)arg1 + 0x18);
    x = (b * 12 + a / 10) * 2;
    y = c * 0x15114 + a * 0x59E;
    z = d + e;
    *arg2 = (x + y + z) * 1000;
    *arg3 = arg0;
}
