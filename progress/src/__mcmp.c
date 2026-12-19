struct Bigint {
    s32 pad[4];
    s32 k;
    u32 x[1];
};

s32 __mcmp(struct Bigint *a, struct Bigint *b)
{
    u32 *xa, *xa0, *xb, *xb0;
    s32 i;

    i = a->k - b->k;
    if (i)
        return i;
    xa0 = a->x;
    xa = xa0 + b->k;
    xb0 = b->x;
    xb = xb0 + b->k;
    do {
        --xa;
        --xb;
        if (*xa != *xb)
            return (*xa < *xb) ? -1 : 1;
    } while (xa0 < xa);
    return 0;
}
