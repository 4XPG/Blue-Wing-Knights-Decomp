extern void SVM_LockVar(void);
extern void SVM_UnlockVar(void);
extern s32 scePrintf(char *, ...);
extern void *memset(void *, int, unsigned int);
extern void srd_reset_obj(void);
extern s8 D_0042CBB0[0x38];
extern volatile s32 D_0042CBE8[4];
extern s32 D_0042CC10[4];
extern s32 D_0042CC14[4];
extern char D_004856C8[];
extern char D_00485708[];

s32 SRD_ReqRdHst(void *arg0, s32 arg1, s64 arg2, s64 arg3, s32 arg4) {
    s32 var_20;
    s8 temp_3;
    var_20 = 0;
    SVM_LockVar();
    temp_3 = *(s8 *)((char *)arg0 + 2);
    if ((temp_3 == 0) || (temp_3 == 3) || (temp_3 == 9)) {
        *(s32 *)((char *)arg0 + 0x30) = arg1;
        *(s8 *)((char *)arg0 + 1) = 2;
        *(s8 *)((char *)arg0 + 2) = 1;
        var_20 = 1;
        *(s32 *)((char *)arg0 + 0x18) = arg4;
        *(s64 *)((char *)arg0 + 0x20) = arg3;
        *(s64 *)((char *)arg0 + 0x28) = arg2;
        *(s32 *)((char *)arg0 + 4) = 0;
    }
    SVM_UnlockVar();
    return var_20;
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

void *SRD_Create(void) {
    void *var_17;
    var_17 = NULL;
    SVM_LockVar();
    if (D_0042CBB0[0] == 0) {
        srd_reset_obj();
        D_0042CBB0[0] = 1;
        var_17 = D_0042CBB0;
        D_0042CBB0[3] = -1;
        D_0042CBB0[2] = 0;
        D_0042CC10[0]++;
        *(s32 *)&D_0042CBB0[4] = 0;
    }
    SVM_UnlockVar();
    return var_17;
}

void srd_reset_obj(void) {
    (void)D_0042CBE8[0];
    memset(D_0042CBB0, 0, 0x38);
    return;
}
