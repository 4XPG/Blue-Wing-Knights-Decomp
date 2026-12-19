extern void SVM_LockVar(void);
extern void SVM_UnlockVar(void);
extern s32 scePrintf(char *, ...);
extern void srd_reset_obj(void);
extern s8 D_0042CBB0[0x38];
extern s32 D_0042CC10[4];
extern s32 D_0042CC14[4];
extern char D_004856C8[16];
extern char D_00485708[16];

void *SRD_Create(void) {
    s8 *p;
    void *var_17;
    var_17 = NULL;
    SVM_LockVar();
    p = D_0042CBB0;
    if (p[0] == 0) {
        srd_reset_obj();
        p[0] = 1;
        D_0042CC10[0]++;
        p[3] = -1;
        var_17 = p;
        p[2] = 0;
        *(s32 *)&p[4] = 0;
    }
    SVM_UnlockVar();
    return var_17;
}

void SRD_Destroy(void *arg0) {
    s8 temp_4;
    SVM_LockVar();
    if (arg0 != D_0042CBB0) {
        scePrintf(D_004856C8, arg0, D_0042CBB0);
    } else {
        temp_4 = *(s8 *)((char *)arg0 + 2);
        if ((temp_4 != 0) && (temp_4 != 3) && (temp_4 != 9)) {
            scePrintf(D_00485708, arg0, D_0042CBB0);
        }
        srd_reset_obj();
        D_0042CBB0[0] = 0;
        D_0042CC14[0]++;
    }
    SVM_UnlockVar();
    return;
}
