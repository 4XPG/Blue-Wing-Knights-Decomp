extern int DIntr(void);
extern void EIntr(s32, s32);

void *_sceRpcGetPacket(void *arg0_) {
    s32 *arg0 = (s32 *)arg0_;
    s32 count, i, old;
    s32 *p;
    DIntr();
    count = arg0[2];
    p = (s32 *)arg0[1];
    for (i = 0; i < count; i++, p = (s32 *)((char *)p + 0x40)) {
        if (p[4] & 1) continue;
        p[4] = (i << 16) | 5;
        old = arg0[0];
        i = old + 1;
        arg0[0] = i;
        if (i == 1) { arg0[0] = old + 2; i = 1; }
        p[5] = (s32)p;
        p[6] = i;
        EIntr(count, 1);
        return p;
    }
    EIntr(count, 1);
    return 0;
}
