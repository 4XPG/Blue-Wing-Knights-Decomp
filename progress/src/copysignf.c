typedef union {
    f32 value;
    s32 word;
} ieee_float_shape_type;

#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)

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

f32 modff(f32 x, f32 *iptr)
{
    s32 i0, j0;
    u32 i;

    GET_FLOAT_WORD(i0, x);
    j0 = ((i0 >> 23) & 0xff) - 0x7f;
    if (j0 < 23) {
        if (j0 < 0) {
            SET_FLOAT_WORD(*iptr, i0 & 0x80000000);
            return x;
        } else {
            i = 0x7fffff >> j0;
            if ((i0 & i) == 0) {
                *iptr = x;
                SET_FLOAT_WORD(x, i0 & 0x80000000);
                return x;
            } else {
                SET_FLOAT_WORD(*iptr, i0 & ~i);
                return x - *iptr;
            }
        }
    } else {
        *iptr = x;
        SET_FLOAT_WORD(x, i0 & 0x80000000);
        return x;
    }
}

f32 copysignf(f32 x, f32 y)
{
    s32 ix, iy;

    GET_FLOAT_WORD(ix, x);
    GET_FLOAT_WORD(iy, y);
    ix &= 0x7fffffff;
    ix |= iy & 0x80000000;
    SET_FLOAT_WORD(x, ix);
    return x;
}

int isnan(s64 x)
{
    u32 hx, lx;

    hx = (u32)(x >> 32);
    lx = (u32)x;
    hx &= 0x7fffffff;
    hx |= (lx | -lx) >> 31;
    hx = 0x7ff00000 - hx;
    return hx >> 31;
}
