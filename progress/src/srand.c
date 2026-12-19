typedef char *va_list;
extern int vfprintf(struct __sFILE *, const char *, va_list);
extern void *D_00415550[4];

void srand(u32 seed)
{
    *(u64 *)((char *)D_00415550[0] + 0xa8) = seed;
}

int rand(void)
{
    u64 *p;
    u64 r;

    p = (u64 *)((char *)D_00415550[0] + 0xa8);
    r = *p * 0x5851F42D4C957F2DULL + 1;
    *p = r;
    return (int)((r >> 32) & 0x7fffffff);
}

int printf(const char *fmt, ...)
{
    int ret;
    va_list ap;
    char *p;
    struct __sFILE *fp;

    ap = (va_list)((char *)__builtin_next_arg(fmt) - 0x38);
    p = (char *)D_00415550[0];
    fp = *(struct __sFILE **)(p + 8);
    *(char **)((char *)fp + 0x54) = p;
    ret = vfprintf(fp, fmt, ap);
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
