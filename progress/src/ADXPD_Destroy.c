extern int ADXT_GetStat(void *);
extern int ADXSTM_GetStat(int);
extern void ADXSJD_TermSupply(void *);
void ADXT_ExecRdCompChk(void *p) {
    if (*(int *)((char *)p + 8) == 0) return;
    if (ADXT_GetStat(p) == 0) return;
    switch (*(signed char *)((char *)p + 2)) {
    case 0: case 1:
        if (ADXSTM_GetStat(*(int *)((char *)p + 8)) != 3) return;
        ADXSJD_TermSupply(*(void **)((char *)p + 4));
        return;
    case 2:
        ADXSJD_TermSupply(*(void **)((char *)p + 4));
        return;
    default: return;
    }
}
extern int LSC_GetStat(int);
void ADXT_ExecRdErrChk(void *p) {
    int x = *(int *)((char *)p + 8);
    if (x && ADXSTM_GetStat(x) == 4) {
        *(short *)((char *)p + 0x60) = -1;
        *(signed char *)((char *)p + 1) = 6;
    }
    x = *(int *)((char *)p + 0x94);
    if (x && LSC_GetStat(x) == 3) {
        *(signed char *)((char *)p + 1) = 6;
        *(short *)((char *)p + 0x60) = -1;
    }
}
extern void *memset(void *, int, unsigned int);
void ADXPD_Destroy(void *p) {
    if (p) {
        *(int *)p = 0;
        memset(p, 0, 0x3c);
        return;
    }
}
int ADXPD_EntrySte(void *p, int a, int b, int c, int d) {
    if (*(int *)((char *)p + 0xc)) return 0;
    *(int *)((char *)p + 0x24) = d;
    *(int *)((char *)p + 0x18) = a;
    *(int *)((char *)p + 0x1c) = b;
    *(int *)((char *)p + 0x14) = 2;
    *(int *)((char *)p + 0x20) = c;
    return 1;
}
