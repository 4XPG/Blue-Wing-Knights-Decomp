extern void ADXCRS_Lock();
extern void ADXCRS_Unlock();
extern void adxf_ExecOne(s8 *);
extern s8 D_0041D8F8[0x44 * 16];
void ADXF_ExecServer(void) {
    s32 i; s8 *p; s32 one;
    ADXCRS_Lock();
    one = 1;
    p = D_0041D8F8;
    i = 15;
    do {
        if (*p == one) adxf_ExecOne(p);
        i--;
        p += 0x44;
    } while (i >= 0);
    return ADXCRS_Unlock();
}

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

extern s32 ADXF_GetFnameRangeEx(s32, s32, s32, s32 *, s32 *, s32 *);
s32 ADXF_GetFnameRange(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4) {
    s32 buf[4];
    return ADXF_GetFnameRangeEx(a0, a1, a2, buf, a3, a4);
}
