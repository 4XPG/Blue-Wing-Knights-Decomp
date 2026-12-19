extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetNumChan(int);
extern int ADXSJD_GetHdrLen(int);
extern char D_004843A0[16];
extern char D_004843D0[16];

int ADXT_GetNumChan(void *arg0) {
    int n;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_004843A0); return -1; }
    n = *(signed char *)((char *)arg0 + 1);
    if (n >= 2) return ADXSJD_GetNumChan(*(int *)((char *)arg0 + 4));
    return 0;
}

int ADXT_GetHdrLen(void *arg0) {
    int n;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_004843D0); return -1; }
    n = *(signed char *)((char *)arg0 + 1);
    if (n >= 2) return ADXSJD_GetHdrLen(*(int *)((char *)arg0 + 4));
    return 0;
}
