extern int ADXERR_CallErrFunc1(void *);
extern volatile char D_004829A8[], D_004829E0[];
int adxf_ChkPrmPt(unsigned int arg0, int arg1) {
    if (arg0 >= 0x100) {
        ADXERR_CallErrFunc1((void *)D_004829A8);
        return -3;
    }
    if (arg1) return 0;
    ADXERR_CallErrFunc1((void *)D_004829E0);
    return -3;
}
extern int ADXF_LoadPartitionNw(void);
extern int ADXF_GetPtStat(int);
extern int ADXM_ExecMain(void);
extern int adxf_wait_1ms(void);
int ADXF_LoadPartitionEx(int arg0) {
    int result = ADXF_LoadPartitionNw();
    if (result < 0) return result;
    for (;;) {
        ADXM_ExecMain();
        adxf_wait_1ms();
        result = ADXF_GetPtStat(arg0);
        if (result == 3) return 0;
        if (result == 4) return -1;
    }
}
extern int D_0041E308;
extern int ADXF_LoadPtNwEx(int, int);
int ADXF_LoadPartitionNw(void) {
    return ADXF_LoadPtNwEx(((int)&D_0041E308) & ~0x3f, 0x800);
}
extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
int ADXF_LoadPtNwEx(int a0,int a1,int a2,int a3,int a4,int a5) {
    return adxf_LoadPtBothNw(a0, 0, 0, a1, a4, a5, a2, a3, 0);
}
