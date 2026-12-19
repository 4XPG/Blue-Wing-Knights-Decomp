typedef char *va_list;
extern int _vfprintf_r(char *, struct __sFILE *, const char *, va_list);

int _printf_r(char *ptr, const char *fmt, ...)
{
    int ret;
    va_list ap;

    ap = (va_list)((char *)__builtin_next_arg(fmt) - 0x30);
    ret = _vfprintf_r(ptr, *(struct __sFILE **)(ptr + 8), fmt, ap);
    return ret;
}

extern s64 D_0047C958[24];
s64 dpmul(s64, s64);

s64 _mprec_log10(s32 dig)
{
    s64 v = 0x3FF0000000000000LL;

    if (dig < 24)
        return D_0047C958[dig];
    while (dig > 0) {
        v = dpmul(v, 0x4024000000000000LL);
        dig--;
    }
    return v;
}

struct Bigint {
    s32 pad[4];
    s32 k;
    u32 x[1];
};

s32 __mcmp(struct Bigint *a, struct Bigint *b)
{
    u32 *xa, *xa0, *xb, *xb0;
    s32 i;
    u32 va, vb;

    i = a->k - b->k;
    if (i)
        return i;
    xa0 = a->x;
    xa = xa0 + a->k;
    xb0 = b->x;
    xb = xb0 + b->k;
    do {
        --xa;
        --xb;
        va = *xa;
        vb = *xb;
        if (va != vb)
            return (va < vb) ? -1 : 1;
    } while (xa0 < xa);
    return 0;
}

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
