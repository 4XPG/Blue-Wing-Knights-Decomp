extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetSfreq(int);
extern char D_00484370[16];
extern char D_004846A8[16];
extern char D_004846D8[16];
extern char D_00484708[16];

int ADXT_GetSfreq(void *arg0) {
    int n;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484370); return -1; }
    n = *(signed char *)((char *)arg0 + 1);
    if (n >= 2) return ADXSJD_GetSfreq(*(int *)((char *)arg0 + 4));
    return 0;
}

int ADXT_IsIbufSafety(void *arg0) {
    void *p;
    int (*fn)(void *, int);
    int r;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_004846A8); return -1; }
    p = *(void **)((char *)arg0 + 0x14);
    if (p == 0) return 0;
    fn = *(int (**)(void *, int))((char *)(*(void **)p) + 0x24);
    r = fn(p, 1);
    return !(r < (*(short *)((char *)arg0 + 0x3E) << 11));
}

int ADXT_IsCompleted(void *arg0) {
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_004846D8); return -1; }
    return *(signed char *)((char *)arg0 + 1) == 5;
}

int ADXT_GetErrCode(void *arg0) {
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484708); return -1; }
    return *(short *)((char *)arg0 + 0x60);
}
