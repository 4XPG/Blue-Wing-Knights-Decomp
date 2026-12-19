s32 sceSetPtm(void *arg0, s64 arg1)
{
    void *p = *(void **)((char *)arg0 + 0x40);
    *(volatile s32 *)((char *)p + 0xF8) = 1;
    *(volatile s64 *)((char *)arg0 + 0xF0) = arg1;
    return 1;
}

extern void _clearEach(void *);
extern void _initSeqAgain(void *);
s32 sceMpegReset(void *arg0)
{
    void *p = *(void **)((char *)arg0 + 0x40);
    *(s32 *)((char *)p + 0x00) = 0;
    *(s32 *)((char *)p + 0x04) = 0;
    *(s32 *)((char *)p + 0x08) = 0;
    *(s32 *)((char *)arg0 + 0x08) = 0;
    *(s32 *)((char *)p + 0xAC) = 0;
    *(s32 *)((char *)p + 0x80) = -1;
    _clearEach(p);
    *(s32 *)((char *)p + 0x118) = 0;
    _initSeqAgain(p);
    return 1;
}

extern s32 _getpic(void *, s32, s32, s32);
void sceMpegGetPictureRAW8xy(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *p = *(void **)((char *)arg0 + 0x40);
    s32 mapped = (arg1 & 0x0FFFFFFF) | 0x20000000;
    s32 x16 = arg2 * 16;
    s32 y16 = arg3 * 16;
    s32 pixels = arg2 * arg3;
    *(s32 *)((char *)p + 0xE0) = y16;
    *(s32 *)((char *)p + 0xD8) = mapped;
    *(s32 *)((char *)p + 0xE4) = pixels;
    *(s32 *)((char *)p + 0xDC) = x16;
    *(s32 *)((char *)p + 0xB0) = 0;
    _getpic(arg0, mapped, x16, y16);
}

extern s32 _getpic(void *, s32, s32);
void sceMpegGetPictureRAW8(void *arg0, s32 arg1, s32 arg2)
{
    void *p = *(void **)((char *)arg0 + 0x40);
    s32 mapped = (arg1 & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)((char *)p + 0xE4) = arg2;
    *(s32 *)((char *)p + 0xD8) = mapped;
    *(s32 *)((char *)p + 0xDC) = 0;
    *(s32 *)((char *)p + 0xB0) = 0;
    *(s32 *)((char *)p + 0xE0) = 0;
    _getpic(arg0, mapped, arg2);
}
