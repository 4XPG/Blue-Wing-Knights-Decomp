s32 *D_004B33F4;
s32 D_004B33F8;
s32 D_004B33FC;
s32 D_004B3400;
f32 D_004B3404;
extern "C" int sdPktSetMVol__FP10_SDSETMVOLi(void *, int);
extern "C" s64 __fixsfdi(f32);
extern "C" f32 __floatdisf(s64);
extern "C" int master_fade_out_end__Fv(void) {
    s32 vol[2];
    D_004B33F8 = 1;
    D_004B33FC = 0;
    D_004B3400 = 0;
    vol[0] = vol[1] = (s32)(f32)0;
    sdPktSetMVol__FP10_SDSETMVOLi(vol, 1);
    if (*D_004B33F4 < 0) *D_004B33F4 = 0;
    D_004B3404 = (f32)*D_004B33F4 / 12.0f;
    return 0;
}
extern "C" int master_fade_out__Fi(int count) {
    int n = count ? count : 30;
    if (n - 1 > 0) {
        s32 *p = D_004B33F4;
        D_004B3400 = (f32)*p;
        if (*p < 0) *p = 0;
        D_004B3404 = (f32)(s64)((f32)(-*p) / (f32)(n - 1));
        D_004B33F8 = 1;
    }
    return 0;
}
extern "C" int master_fade_in__Fi(int count) {
    int n = count ? count : 30;
    if (n > 0) D_004B33F8 = 1;
    D_004B3400 = 0;
    s32 vol[2];
    vol[0] = vol[1] = (s32)(f32)0;
    sdPktSetMVol__FP10_SDSETMVOLi(vol, 1);
    if (*D_004B33F4 < 0) *D_004B33F4 = 0;
    D_004B3404 = (f32)*D_004B33F4 / (f32)n;
    return 0;
}
