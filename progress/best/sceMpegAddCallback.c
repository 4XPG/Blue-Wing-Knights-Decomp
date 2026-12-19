s32 _dispatchMpegCallback(void *arg0, s32 *arg1);

s32 sceSetPtm(void *arg0, s64 arg1)
{
    char *p = *(char **)((char *)arg0 + 0x40);
    *(volatile s32 *)(p + 0xF8) = 1;
    *(s64 *)(p + 0xF0) = arg1;
    return 1;
}

s32 _dispatchMpegCbNodata(void *arg0)
{
    s32 local = 1;
    _dispatchMpegCallback(arg0, &local);
    return 1;
}

s32 _dispatchMpegCallback(void *arg0, s32 *arg1)
{
    s32 r = 0;
    if (arg0 != 0) {
        char *p = *(char **)((char *)arg0 + 0x40);
        if (p != 0) {
            s32 off = *arg1 * 8;
            s32 (*fn)(s32) = *(s32 (**)(s32))((char *)p + off + 0xC);
            if (fn != 0)
                r = fn(*(s32 *)((char *)p + off + 0x10));
        }
    }
    return r;
}

s32 sceMpegAddCallback(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    char *base = *(char **)((char *)arg0 + 0x40);
    s32 old;

    *(s32 *)(base + arg1 * 8 + 0x10) = arg3;
    old = *(s32 *)(base + 0xC + arg1 * 8);
    *(s32 *)(base + 0xC + arg1 * 8) = arg2;
    return old;
}
