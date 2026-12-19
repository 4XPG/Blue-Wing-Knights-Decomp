extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetDefPan(int);
extern int ADXRNA_SetOutPan(void *, int, int);
extern void ADXRNA_SetOutVol(int, int);
extern int ADXSJD_GetDefOutVol(int);
extern char D_00484430[16], D_00484460[16], D_004844F0[16], D_00484520[16], D_00484550[16];
void ADXT_SetOutPan(void *arg0, int arg1, int arg2) {
    int pan;
    if (!arg0) { ADXERR_CallErrFunc1(D_00484430); return; }
    pan = ADXSJD_GetDefPan(*(int *)((char *)arg0 + 4));
    *(short *)((char *)arg0 + 0x42 + arg1 * 2) = (short)(((pan ^ -128) ? pan : 0) + arg2);
    if (arg1 < *(signed char *)((char *)arg0 + 3)) ADXRNA_SetOutPan(*(void **)((char *)arg0 + 0xC), arg1, arg2);
    else ADXERR_CallErrFunc1(D_00484460);
}
short ADXT_GetOutBalance(void *arg0) {
    if (!arg0) { ADXERR_CallErrFunc1(D_004844F0); return 0; }
    return *(short *)((char *)arg0 + 0x46);
}
void ADXT_SetOutVol(void *arg0, short arg1) {
    int tmp;
    if (!arg0) { ADXERR_CallErrFunc1(D_00484520); return; }
    *(short *)((char *)arg0 + 0x40) = arg1;
    tmp = ADXSJD_GetDefOutVol(*(int *)((char *)arg0 + 4));
    ADXRNA_SetOutVol(*(int *)((char *)arg0 + 0xC), *(short *)((char *)arg0 + 0x40) + tmp);
}
short ADXT_GetOutVol(void *arg0) {
    if (!arg0) { ADXERR_CallErrFunc1(D_00484550); return 0; }
    return *(short *)((char *)arg0 + 0x40);
}
