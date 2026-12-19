s32 _lo0bits(u32 *y)
{
    u32 x = *y;
    s32 k;
    u32 t;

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
    if (x & 1)
        goto store;
    k++;
    x >>= 1;
    if (!x)
        return 32;
store:
    *y = x;
    return k;
}
