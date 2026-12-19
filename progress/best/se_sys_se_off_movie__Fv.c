extern "C" int sdPktKeySw__FP8_SDKEYSWi(struct _SDKEYSW *, int);

extern "C" int se_sys_se_off_movie__Fv(void) {
    struct {
        s32 a;
        s32 b;
        s32 c;
    } pkt;
    pkt.b = 1;
    pkt.c = 0x40000;
    pkt.a = 0;
    sdPktKeySw__FP8_SDKEYSWi((struct _SDKEYSW *)&pkt, 0);
    return 0;
}
