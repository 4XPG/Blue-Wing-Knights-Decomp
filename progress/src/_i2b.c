struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    unsigned int _x[1];
};
struct _Bigint *_Balloc(void *ptr, int k);

struct _Bigint *_i2b(void *ptr, int i)
{
    struct _Bigint *b = _Balloc(ptr, 1);
    b->_x[0] = i;
    b->_wds = 1;
    return b;
}

s32 _lo0bits(u32 *y)
{
    u32 x = *y;
    s32 k;

    if (x & 7) {
        if (x & 1)
            return 0;
        if (x & 2) {
            *y = x >> 1;
            return 1;
        }
        *y = x >> 2;
        return 2;
    }
    k = 0;
    if (!(x & 0xffff)) {
        k = 16;
        x >>= 16;
    }
    if (!(x & 0xff)) {
        k += 8;
        x >>= 8;
    }
    if (!(x & 0xf)) {
        k += 4;
        x >>= 4;
    }
    if (!(x & 0x3)) {
        k += 2;
        x >>= 2;
    }
    if (!(x & 1)) {
        k++;
        x >>= 1;
        if (!x)
            return 32;
    }
    *y = x;
    return k;
}

s32 _hi0bits(u32 x)
{
    s32 k = 0;

    if (!(x & 0xffff0000)) {
        k = 16;
        x <<= 16;
    }
    if (!(x & 0xff000000)) {
        k += 8;
        x <<= 8;
    }
    if (!(x & 0xf0000000)) {
        k += 4;
        x <<= 4;
    }
    if (!(x & 0xc0000000)) {
        k += 2;
        x <<= 2;
    }
    if (!(x & 0x80000000)) {
        k++;
        if (!(x & 0x40000000))
            return 32;
    }
    return k;
}

char *strstr(const s8 *s, const s8 *lookfor)
{
    int i;

    if (*s == 0)
        return *lookfor == 0 ? (char *)s : 0;
    do {
        if (*lookfor == 0)
            return (char *)s;
        if (*s == *lookfor) {
            i = 1;
            for (;;) {
                if (lookfor[i] == 0)
                    return (char *)s;
                if (lookfor[i] != s[i])
                    break;
                i++;
            }
        }
        s++;
    } while (*s != 0);
    return 0;
}
