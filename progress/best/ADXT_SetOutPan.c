extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetDefPan(int);
extern int ADXRNA_SetOutPan(void *, int, int);
extern char D_00484430[16], D_00484460[16];
void ADXT_SetOutPan(void *p, int ch, int pan) {
    int base;
    if (p == 0) { ADXERR_CallErrFunc1(D_00484430); return; }
    base = ADXSJD_GetDefPan(*(int *)((char *)p + 4));
    *(short *)((char *)p + 0x42 + ch * 2) = (short)(pan + ((base ^ -128) ? base : 0));
    if (ch < *(signed char *)((char *)p + 3))
        ADXRNA_SetOutPan(*(void **)((char *)p + 0xC), ch, pan);
    else
        ADXERR_CallErrFunc1(D_00484460);
}
