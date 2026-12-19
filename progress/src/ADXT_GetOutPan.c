extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetTotalNumSmpl(int);
extern int ADXSJD_GetDefPan(int);
extern int ADXRNA_SetOutPan(void *, int, int);
extern void ADXRNA_SetOutBalance(int);
extern int ADXRNA_GetOutBalance(int);
extern char D_00484340[16], D_00484430[16], D_00484460[16], D_00484490[16], D_004844C0[16];
int ADXT_GetNumSmpl(void *arg0) {
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484340); return -1; }
    if (*(signed char *)((char *)arg0 + 1) < 2) return 0;
    return ADXSJD_GetTotalNumSmpl(*(int *)((char *)arg0 + 4));
}
void ADXT_SetOutPan(void *arg0, int arg1, int arg2) {
    int pan;
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484430); return; }
    pan = ADXSJD_GetDefPan(*(int *)((char *)arg0 + 4));
    *(short *)((char *)arg0 + 0x42 + arg1 * 2) = (short)(((pan ^ -128) ? pan : 0) + arg2);
    if (arg1 < *(signed char *)((char *)arg0 + 3)) ADXRNA_SetOutPan(*(void **)((char *)arg0 + 0xC), arg1, arg2);
    else ADXERR_CallErrFunc1(D_00484460);
}
int ADXT_GetOutPan(void *arg0, int arg1) {
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_00484490); return 0; }
    return *(short *)((char *)arg0 + 0x42 + arg1 * 2);
}
void ADXT_SetOutBalance(void *arg0) {
    if (arg0 == 0) { ADXERR_CallErrFunc1(D_004844C0); return; }
    ADXRNA_SetOutBalance(*(int *)((char *)arg0 + 0xC));
    *(short *)((char *)arg0 + 0x46) = ADXRNA_GetOutBalance(*(int *)((char *)arg0 + 0xC));
}
