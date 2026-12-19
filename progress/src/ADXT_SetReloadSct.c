extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetDefOutVol(int);
extern void ADXRNA_SetOutVol(int, int);
extern char D_00484520[16], D_004845E0[16];
void ADXT_SetOutVol(void *arg0, int arg1) {
    short value;
    if (!arg0) { ADXERR_CallErrFunc1(D_00484520); return; }
    value = arg1;
    *(short *)((char *)arg0 + 0x40) = value;
    ADXRNA_SetOutVol(*(int *)((char *)arg0 + 0xC), value + ADXSJD_GetDefOutVol(*(int *)((char *)arg0 + 4)));
}
void ADXT_SetReloadSct(void *p, int n) {
    if (!p) { ADXERR_CallErrFunc1(D_004845E0); return; }
    *(short *)((char *)p + 0x3e) = n;
}
