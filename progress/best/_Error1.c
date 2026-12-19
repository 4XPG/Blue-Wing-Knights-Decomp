
extern s32 sceIpuStopDMA(s32);
s32 _defStopDMA(void *arg0) {
    sceIpuStopDMA(*(s32 *)((char *)arg0 + 0x40) + 0x4C);
    return 1;
}

s32 _RefImageInit(void *arg0, s32 arg1, s32 arg2) {
    s32 a = arg1 >> 4;
    s32 b = arg2 >> 4;
    *(s32 *)((char *)arg0 + 0xC) = a;
    *(s32 *)((char *)arg0 + 0x10) = b;
    *(s32 *)((char *)arg0 + 4) = arg1;
    *(s32 *)((char *)arg0 + 8) = arg2;
    return 1;
}

extern void _ErrMessage(s32);
extern void _dispatchMpegCallback(s32, s32 *);
void _Error(void *arg0, s32 arg1) {
    s32 buf[2];
    s32 cb = *(s32 *)((char *)arg0 + 0x858);
    if (cb != 0 && arg0 != NULL && *(s32 *)((char *)arg0 + 0xC) != 0) {
        buf[1] = arg1;
        buf[0] = 0;
        _dispatchMpegCallback(cb, buf);
        return;
    }
    _ErrMessage(arg1);
}

extern int sprintf(char *, const char *, ...);
extern void _Error(s32, void *);
void _Error1(s32 arg0, char *fmt, s32 arg1) {
    char buf[0x100];
    sprintf(buf, fmt, arg1);
    _Error(arg0, buf);
}
