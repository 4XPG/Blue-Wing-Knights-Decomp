extern int ADXERR_CallErrFunc1(void *);
extern char D_004845B0[16], D_00484610[16], D_00484640[16], D_004846A8[16];
void ADXT_SetReloadTime(void *p, int count, int scale, float rate) {
    int x, frames, units, rounded;
    short limit;
    if (p == 0) { ADXERR_CallErrFunc1(D_004845B0); return; }
    limit = *(short *)((char *)p + 0x3c);
    x = (int)(rate * (float)scale);
    x = (x < 0) ? x + 31 : x;
    frames = x >> 5;
    units = frames * count;
    units = units * 18;
    rounded = units < 0 ? units + 0x7ff : units;
    rounded >>= 11;
    if (rounded < limit) limit = rounded;
    *(short *)((char *)p + 0x3e) = limit;
}
typedef int (*QueryFn)(void *, int);
int ADXT_GetNumSctIbuf(void *p) {
    void *obj;
    int result, n, adjusted;
    if (!p) { ADXERR_CallErrFunc1(D_00484610); return -1; }
    obj = *(void **)((char *)p + 0x14);
    if (obj) {
        n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
        adjusted = n + 0x7ff;
        if (n < 0) n = adjusted;
        result = n >> 11;
    } else result = 0;
    return result;
}
int ADXT_GetNumSmplObuf(void *p, int index) {
    void *obj;
    int result, n;
    if (!p || index < 0) { ADXERR_CallErrFunc1(D_00484640); return -1; }
    obj = *(void **)((char *)p + index * 4 + 0x18);
    if (obj) {
        n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
        result = (n + ((unsigned)n >> 31)) >> 1;
        goto done;
    }
    result = 0;
done:
    return result;
}
int ADXT_IsIbufSafety(void *p) {
    void *obj;
    int result, n, bound;
    if (!p) { ADXERR_CallErrFunc1(D_004846A8); return -1; }
    obj = *(void **)((char *)p + 0x14);
    if (obj) {
        n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
        bound = *(short *)((char *)p + 0x3e) << 11;
        result = n < bound;
        goto done2;
    }
    result = 0;
done2:
    return result == 0;
}
