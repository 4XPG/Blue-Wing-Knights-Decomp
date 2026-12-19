extern int SFLIB_CheckHn(void);
extern int SFSET_GetCond(int, int);
extern int sftim_UpdateTime(int);
extern int SFLIB_SetErr(int, int);
int SFD_UpdateTime(int arg0) {
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF00012A);
    if (SFSET_GetCond(arg0, 0x47) != 1) {
        sftim_UpdateTime(arg0);
        return 0;
    }
    return 0;
}

extern void SFTIM_GetNowTime(s32 *, s32 *);
extern void sftim_ResetVtimeTmr(void *, void *);
void sftim_UpdateTime(s8 *arg0) {
    s32 a, b;
    s8 *p = arg0 + 0xCC0;
    SFTIM_GetNowTime(&a, &b);
    if (*(s32 *)(p + 0x248) != a || *(s32 *)(p + 0x24C) != b) {
        sftim_ResetVtimeTmr(arg0, p);
        *(s32 *)(p + 0x248) = a;
        *(s32 *)(p + 0x24C) = b;
    }
    *(s32 *)(arg0 + 0x44) = 1;
}

extern void SFLIB_SetErr(int, int, s32 *, s32 *, void *);
extern s32 D_00481230[4];
extern void *D_00481258[8];
void SFTIM_Tc2Time(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 t = arg0[0];
    void *f = D_00481258[t * 2 + arg0[1]];
    if (f == NULL) {
        SFLIB_SetErr(0, 0xFF000221, arg1, arg2, arg0);
        *arg1 = 0;
        *arg2 = 1;
        return;
    }
    ((void (*)(s32, s32 *, s32 *, s32 *, void *))f)(D_00481230[t], arg0, arg1, arg2, arg0);
}

extern void sftim_Tc2TimeN(int);
void sftim_Tc2Time23N(s32 arg0, s32 *arg3) {
    sftim_Tc2TimeN(0x5DC0);
    *arg3 = arg0;
}
