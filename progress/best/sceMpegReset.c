extern s32 _getpic(void *, s32, s32, s32);
void sceMpegGetPictureRAW8(void *arg0, s32 arg1, s32 arg2) {
    s32 mapped = arg1 & 0x0fffffff;
    mapped |= 0x20000000;
    volatile s32 *p = *(s32 **)((char *)arg0 + 0x40);
    p[57] = arg2;
    p[54] = mapped;
    p[55] = 0;
    p[44] = 0;
    p[56] = 0;
    _getpic(arg0, mapped, arg2, 0);
}
void sceMpegGetPictureRAW8xy(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 mapped = arg1 & 0x0fffffff;
    mapped |= 0x20000000;
    s32 x = arg2 << 4;
    s32 y = arg3 << 4;
    s32 pixels = arg2 * arg3;
    volatile s32 *p = *(s32 **)((char *)arg0 + 0x40);
    p[56] = y;
    p[54] = mapped;
    p[57] = pixels;
    p[55] = x;
    p[44] = 0;
    _getpic(arg0, mapped, x, y);
}
extern void _clearEach(void *);
extern void _initSeqAgain(void *);
s32 sceMpegReset(void *arg0) {
    volatile s32 *p = *(s32 **)((char *)arg0 + 0x40);
    volatile s64 hold;
    p[0] = 0; p[1] = 0; p[2] = 0;
    *(volatile s32 *)((char *)arg0 + 8) = 0;
    *(volatile s32 *)((char *)p + 0xac) = 0;
    p[32] = -1;
    _clearEach((void *)p);
    *(volatile s32 *)((char *)p + 0x118) = 0;
    _initSeqAgain((void *)p);
    return 1;
}
s32 sceSetPtm(void *arg0, s64 arg1) {
    s32 *p = *(s32 **)((char *)arg0 + 0x40);
    *(volatile s32 *)((char *)p + 0xf8) = (s32)1;
    *(volatile s64 *)((char *)p + 0xf0) = arg1;
    return 1;
}
