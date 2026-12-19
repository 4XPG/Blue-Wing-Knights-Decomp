extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetTotalNumSmpl(int);
extern char D_00484340[16];
int ADXT_GetNumSmpl(void *arg0) {
    int n;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484340); return -1; }
    n = *(signed char *)((char *)arg0 + 1);
    if (n >= 2) return ADXSJD_GetTotalNumSmpl(*(int *)((char *)arg0 + 4));
    return 0;
}
