char *strrchr(const char *s, int c)
{
    const char *last = 0;
    s8 ch = (s8)c;

    while (*s) {
        if ((s8)*s == ch)
            last = s;
        s++;
    }
    if ((s8)*s == ch)
        return (char *)s;
    return (char *)last;
}

int isinf(s64 x)
{
    u32 hx, lx, d;

    lx = (u32)x;
    hx = (u32)(x >> 32);
    d = 0x7ff00000 - ((hx & 0x7fffffff) | ((lx | -lx) >> 31));
    return 1 - ((d | -d) >> 31);
}

s64 copysign(s64 x, s64 y)
{
    u32 hx = (u32)(x >> 32) & 0x7fffffff;
    u32 hy = (u32)(y >> 32) & 0x80000000;

    return (x & 0xffffffffLL) | ((s64)(hx | hy) << 32);
}

extern s32 D_1EEC4E0[4];
s32 read(s32, s32, s32);

s32 _read_r(s32 *ptr, s32 fd, s32 buf, s32 cnt)
{
    s32 ret;

    D_1EEC4E0[0] = 0;
    ret = read(fd, buf, cnt);
    if (ret == -1) {
        if (D_1EEC4E0[0] != 0)
            *ptr = D_1EEC4E0[0];
    }
    return ret;
}
