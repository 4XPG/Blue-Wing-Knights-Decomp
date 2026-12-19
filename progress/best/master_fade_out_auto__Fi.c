s32 *D_004B33F4;
s32 D_004B33F8;
s32 D_004B33FC;
s32 D_004B3400;
f32 D_004B3404;

extern "C" int sdPktSetMVol__FP10_SDSETMVOLi(void *, int);
extern "C" s64 __fixsfdi(f32);
extern "C" f32 __floatdisf(s64);

extern "C" int master_fade_out_end__Fv(void) {
    s64 vol = (s64)(f32)0;
    s32 one = 1;
    D_004B33F8 = one;
    D_004B33FC = 0;
    D_004B3400 = 0;
    sdPktSetMVol__FP10_SDSETMVOLi(&vol, one);
    if (*D_004B33F4 < 0) {
        *D_004B33F4 = 0;
    }
    D_004B3404 = (f32)*D_004B33F4 / 12.0f;
    return 0;
}

extern "C" int master_fade_out_auto__Fi(int count) {
    int n;
    if (count == 0) {
        n = 30;
    } else {
        n = count;
    }
    if (n - 1 > 0) {
        s32 *p = D_004B33F4;
        s32 v = *p;
        D_004B3400 = (f32)v;
        if (v < 0) {
            *p = 0;
        }
        v = *p;
        D_004B3404 = (f32)(s64)((f32)(-v) / (f32)(n - 1));
        D_004B33F8 = 1;
    }
    D_004B33FC = 1;
    return 0;
}
