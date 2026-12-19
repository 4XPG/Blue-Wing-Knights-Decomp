extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetTotalNumSmpl(int);
extern int ADXT_GetTime(void *, int *, int *);
extern int ADXSJD_GetDefPan(int);
extern int ADXRNA_SetOutPan(void *, int, int);
extern char D_00484340, D_00484430, D_00484460, D_00484490;

int ADXT_GetNumSmpl(void *arg0) {
    if (!arg0) { ADXERR_CallErrFunc1(&D_00484340); return -1; }
    if (*(signed char *)((char *)arg0 + 1) < 2) return 0;
    return ADXSJD_GetTotalNumSmpl(*(int *)((char *)arg0 + 4));
}

int ADXT_GetTimeReal(void *arg0) {
    int a, b;
    ADXT_GetTime(arg0, &a, &b);
    return (int)(((float)a / (float)b) * 100.0f);
}

void ADXT_SetOutPan(void *arg0, int arg1, int arg2) {
    int pan;
    if (!arg0) { ADXERR_CallErrFunc1(&D_00484430); return; }
    pan = ADXSJD_GetDefPan(*(int *)((char *)arg0 + 4));
    *(short *)((char *)arg0 + 0x42 + arg1 * 2) = (short)((pan == 128 ? 0 : pan) + arg2);
    if (arg1 < *(signed char *)((char *)arg0 + 3))
        ADXRNA_SetOutPan(*(void **)((char *)arg0 + 0xC), arg1, arg2);
    else
        ADXERR_CallErrFunc1(&D_00484460);
}

int ADXT_GetOutPan(void *arg0, int arg1) {
    if (!arg0) { ADXERR_CallErrFunc1(&D_00484490); return 0; }
    return *(short *)((char *)arg0 + 0x42 + arg1 * 2);
}
