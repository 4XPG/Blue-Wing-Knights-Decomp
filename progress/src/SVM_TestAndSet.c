extern s32 D_004130C4[];
extern s32 D_0043C074[];
extern s32 D_01BF0B70[];
extern s32 (*D_01BF0B78)(void);
extern s32 SVM_Lock(void);
extern s32 SVM_Unlock(void);
extern s32 svm_reset_variable(s32 arg);
extern s32 memset(s32 *dst, s32 val, s32 n);

void fnReadEndFunc(void *arg0) {
    long long *dst;
    dst = *(long long **)((char *)arg0 + 0x240);
    dst[0] = *(long long *)((char *)arg0 + 0x74);
    dst[1] = *(long long *)((char *)arg0 + 0x7C);
    D_004130C4[0] = (D_004130C4[0] & ~2) | *(s32 *)((char *)arg0 + 0x60);
}

void SVM_Finish(void) {
    D_0043C074[0] -= 1;
    if (D_0043C074[0] == 0) {
        svm_reset_variable(D_0043C074[0]);
        memset(D_01BF0B70, 0, 8);
    }
}

s32 SVM_TestAndSet(s32 *arg0) {
    s32 result;
    s32 old;
    if (D_01BF0B78 != NULL) {
        result = D_01BF0B78();
    } else {
        SVM_Lock();
        old = *arg0;
        *arg0 = 1;
        result = old != 1;
        SVM_Unlock();
    }
    return result;
}

s32 SVM_SetCbTestAndSet(s32 (*arg0)(void)) {
    s32 result;
    result = 0;
    if (D_01BF0B78 == NULL) {
        D_01BF0B78 = arg0;
        result = 1;
    }
    return result;
}
