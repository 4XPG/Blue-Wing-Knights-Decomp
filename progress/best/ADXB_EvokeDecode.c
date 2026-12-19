extern s32 ADXB_EvokeExpandSte(s8 *p, s32 n);
extern s32 ADXB_EvokeExpandMono(s8 *p, s32 n);

s32 ADXB_EvokeDecode(s8 *p) {
    s32 *q = (s32 *)(p + 0x48);
    s32 f8 = q[2];
    s32 lo1 = q[1] / f8;
    s32 f18 = q[6];
    s32 f20 = q[8];
    s32 f10 = q[4];
    s32 f28 = q[10];
    s32 lt;
    s32 B = ((f18 - f20) + f10) - 1;
    s32 lo2 = B / f10;
    s32 t3 = (f28 + f10) - 1;
    s32 lo3 = t3 / f10;
    s32 rem = f10 - (t3 % f10) - 1;
    s32 r;
    s32 qq;
    lt = f28 < q[9];
    if (lo3 < lo2) {
        lo2 += ((f20 + lo2 * f10) - rem) < f18;
    }
    qq = (q[9] + lt * rem) / f10;
    r = lo1;
    r = qq < r ? qq : r;
    r = lo3 < r ? lo3 : r;
    r = lo2 < r ? lo2 : r;
    if (f8 == 2) {
        return ADXB_EvokeExpandSte(p, r);
    }
    return ADXB_EvokeExpandMono(p, r);
}
