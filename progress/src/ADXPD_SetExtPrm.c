extern int memset(void *, int, unsigned int);
extern int D_0042C7E0[16];
void ADXPD_Init(void) {
    memset(D_0042C7E0, 0, 0x3C0);
    return;
}

extern int ADXSTM_GetReadFlg(int);
int ADXT_GetStatRead(void *p) {
    int a, b;
    void *q;
    if (p == NULL) return 0;
    a = *(int *)((char *)p + 0x8);
    q = *(void **)((char *)p + 0x94);
    if (a == 0) {
        if (q != NULL) {
            b = *(int *)((char *)q + 0x28);
            if (b != 0) return ADXSTM_GetReadFlg(b);
            return 0;
        }
        return 0;
    }
    return ADXSTM_GetReadFlg(a);
}

extern int ADX_GetCoefficient(int, int, int, int);
void ADXPD_SetCoef(int arg0, int arg1, int arg2) {
    ADX_GetCoefficient(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void ADXPD_SetExtPrm(char *arg0, s16 arg1, s16 arg2, s16 arg3) {
    *(s16 *)(arg0 + 0x38) = arg3;
    *(s16 *)(arg0 + 0x34) = arg1;
    *(s16 *)(arg0 + 0x36) = arg2;
}
