extern int ADXERR_CallErrFunc1(void *);
extern char D_004845B0[16], D_00484610[16], D_00484640[16], D_004846A8[16];
void ADXT_SetReloadTime(void *p, int count, int scale, float rate) {
    void *q = p;
    int t, frames, x, rounded;
    short max;
    if (!q) { ADXERR_CallErrFunc1(D_004845B0); return; }
    t = *(short *)((char *)q + 0x3c);
    max = t;
    x = (int)(rate * (float)scale);
    frames = (x < 0 ? x + 31 : x) >> 5;
    x = frames * count * 18;
    rounded = (x < 0 ? x + 0x7ff : x) >> 11;
    *(short *)((char *)q + 0x3e) = rounded < max ? rounded : max;
}
typedef int (*QueryFn)(void *, int);
int ADXT_GetNumSctIbuf(void *p) {
    void *obj;
    int n;
    if (!p) { ADXERR_CallErrFunc1(D_00484610); return -1; }
    obj = *(void **)((char *)p + 0x14);
    if (!obj) return 0;
    n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
    return n < 0 ? (n + 0x7ff) >> 11 : n >> 11;
}
int ADXT_GetNumSmplObuf(void *p, int index) {
    void *obj;
    int n, sign;
    if (!p || index < 0) { ADXERR_CallErrFunc1(D_00484640); return -1; }
    obj = *(void **)((char *)p + index * 4 + 0x18);
    if (!obj) return 0;
    n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
    sign = ((unsigned)n) >> 31;
    return (n + sign) >> 1;
}
int ADXT_IsIbufSafety(void *p) {
    void *obj;
    int n, bound;
    if (!p) { ADXERR_CallErrFunc1(D_004846A8); return -1; }
    obj = *(void **)((char *)p + 0x14);
    if (!obj) return 0;
    n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
    bound = *(short *)((char *)p + 0x3e) << 11;
    if (n < bound) goto fail;
    return 1;
fail:
    return 0;
}
