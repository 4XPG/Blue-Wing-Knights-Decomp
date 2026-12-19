extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetFmtBps(int);
extern char D_00484400[16];

int ADXT_GetFmtBps(void *arg0) {
    int n;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484400); return -1; }
    n = *(signed char *)((char *)arg0 + 1);
    if (n >= 2) return ADXSJD_GetFmtBps(*(int *)((char *)arg0 + 4));
    return 0;
}
