typedef char *va_list;
extern int vfprintf(struct __sFILE *, const char *, va_list);
extern void *D_00415550[4];

int rand(void)
{
    char *p;
    u64 r;

    p = (char *)D_00415550[0];
    r = *(u64 *)(p + 0xa8) * 0x5851F42D4C957F2DULL + 1;
    *(u64 *)(p + 0xa8) = r;
    return (int)((r >> 32) & 0x7fffffff);
}

int printf(const char *fmt, ...)
{
    int ret;
    va_list ap;
    char *ptr;
    struct __sFILE *fp;

    ap = (va_list)((char *)__builtin_next_arg(fmt) - 0x38);
    ptr = (char *)D_00415550[0];
    fp = *(struct __sFILE **)(ptr + 8);
    *(char **)((char *)fp + 0x54) = ptr;
    ret = vfprintf(*(struct __sFILE **)(ptr + 8), fmt, ap);
    return ret;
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
