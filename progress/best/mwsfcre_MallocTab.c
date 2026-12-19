s32 MWSFD_Malloc(s32, s32);
s32 mwsfcre_ConvBufFmtFromMwsfd(s32);

s32 mwsfcre_MallocTab(s32 arg0, u8 *arg1, s32 *arg2) {
    s32 w;
    s32 h;
    s32 n;
    s32 cnt;
    s32 size;
    s32 *p;
    s32 r;
    s32 q;
    s32 fmt;

    r = 0;
    w = *(s32 *)(arg1 + 8);
    h = *(s32 *)(arg1 + 0xC);
    n = *(s32 *)(arg1 + 0x10);
    fmt = mwsfcre_ConvBufFmtFromMwsfd(*(s32 *)(arg1 + 0x24));
    w /= 16;
    h /= 16;
    if (fmt == 2) {
        size = (w * h) << 10;
    } else {
        size = w * h * 0x180;
    }
    if (n > 0) {
        cnt = n;
        p = arg2;
        do {
            q = MWSFD_Malloc(arg0, size + 0x40);
            *p++ = q;
            if (q == 0) {
                r = -1;
            }
        } while (--cnt);
    }
    return r;
}
