s64 __pack_d(void *arg0, s32 arg1, u64 arg2) {
    u32 mode = *(u32*)((char*)arg0 + 0);
    s64 mant = *(s64*)((char*)arg0 + 0x10);
    s32 exp = 0;
    s32 signflag = *(s32*)((char*)arg0 + 4);
    if (mode < 2U) { exp = 0x7FF; mant |= 0x8000ULL << 36; goto tail; }
    if ((mode ^ 4U) == 0) { exp = 0x7FF; mant = 0; goto tail; }
    if ((mode ^ 2U) == 0) { mant = 0; goto tail; }
    if (mant == 0) goto tail;
    {
        s32 v = *(s32*)((char*)arg0 + 8);
        if (v < -0x3FE) { mant = 0; goto tail; }
        if (v >= 0x400) { exp = 0x7FF; mant = 0; goto tail; }
        exp = v + 0x3FF;
        mant = (u64)mant >> 8;
    }
tail:
    {
        u64 hi = 0xFFF0000000000000ULL;
        u64 m = (u64)mant & 0x000FFFFFFFFFFFFFULL;
        arg2 &= hi;
        arg2 |= m;
        arg2 &= 0x800FFFFFFFFFFFFFULL;
        {
            u64 e = (u64)(exp & 0x7FF) << 52;
            arg2 |= e;
        }
        arg2 &= 0x7FFFFFFFFFFFFFFFULL;
        arg2 |= (u64)(signflag & 1) << 63;
        return arg2;
    }
}
