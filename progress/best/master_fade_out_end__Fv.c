s32 * volatile D_004B33F4;
volatile s32 D_004B33F8;
volatile s32 D_004B33FC;
volatile f32 D_004B3400;
volatile f32 D_004B3404;
extern "C" int sdPktSetMVol__FP10_SDSETMVOLi(void *, int);
extern "C" s64 __fixsfdi(f32);
extern "C" f32 __floatdisf(s64);
extern "C" int master_fade_out_end__Fv(void) {
    volatile f32 z = 0.0f;
    s32 vol[2];
    D_004B33F8 = 1;
    D_004B33FC = 0;
    D_004B3400 = 0.0f;
    vol[0] = (s16)z;
    vol[1] = (s16)z;
    sdPktSetMVol__FP10_SDSETMVOLi(vol, 1);
    if (*D_004B33F4 < 0) *D_004B33F4 = 0;
    D_004B3404 = (f32)*D_004B33F4 / 12.0f;
    return 0;
}
extern "C" int master_fade_out__Fi(int count) {
    if (count != 0) goto have_count;
    count = 30;
have_count:
    if (count - 1 <= 0) return 0;
    s32 *p = D_004B33F4;
    D_004B3400 = (f32)*p;
    if (*p < 0) *p = 0;
    f32 den = (f32)(count - 1);
    f32 num = (f32)(-*p);
    D_004B3404 = (f32)(s64)(num / den);
    D_004B33F8 = 1;
    return 0;
}
extern "C" int master_fade_in__Fi(int count) {
    int n;
    if (count != 0) goto set_n;
    count = 30;
set_n:
    n = count;
    if (n > 0) D_004B33F8 = 1;
    D_004B3400 = 0.0f;
    volatile f32 z = 0.0f;
    s32 vol[2];
    vol[0] = (s16)z;
    vol[1] = (s16)z;
    sdPktSetMVol__FP10_SDSETMVOLi(vol, 1);
    if (*D_004B33F4 < 0) *D_004B33F4 = 0;
    D_004B3404 = (f32)*D_004B33F4 / (f32)n;
    return 0;
}
