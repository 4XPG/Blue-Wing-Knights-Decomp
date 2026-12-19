int isnan(s64 x)
{
    u32 hx = (u32)(x >> 32);
    u32 lx = (u32)x;

    return (u32)(0x7ff00000 - ((hx & 0x7fffffff) | ((lx | -lx) >> 31))) >> 31;
}
