extern int ADXERR_CallErrFunc1(void *);
extern volatile char D_00482F78[], D_00482FA0[];
extern s32 D_0041DD38[];
int adxf_ChkPrmGfr(unsigned int arg0, int arg1) {
    int *p;
    if (arg0 >= 0x100) { ADXERR_CallErrFunc1((void*)D_00482F78); return -3; }
    p = (int *)D_0041DD38[arg0];
    if (p == 0) { ADXERR_CallErrFunc1((void*)D_00482F78); return -3; }
    if ((arg1 < 0) || (arg1 >= p[2])) { ADXERR_CallErrFunc1((void*)D_00482FA0); return -3; }
    return 0;
}

extern void ADXT_Init(void);
extern s32 D_004203E8[4];
void ADXT_ResetLibrary(void) {
    D_004203E8[0] = 0;
    ADXT_Init();
    return;
}
