extern s32 D_004130C4[];
extern volatile s32 D_0043C074[];
extern s32 D_01BF0B70[];
extern s32 D_01BF0B78;
extern s32 SVM_Lock(void);
extern s32 SVM_Unlock(void);
extern s32 svm_reset_variable(s32 arg);
extern void memset(void *dst, s32 val, s32 n);
typedef long long Packed64 __attribute__((aligned(1)));
struct ReadCopy { Packed64 word[2]; };

void fnReadEndFunc(void *arg0) {
    struct ReadCopy *dst;
    s32 *status;
    status = &D_004130C4[0];
    dst = *(struct ReadCopy **)((char *)arg0 + 0x240);
    *dst = *(struct ReadCopy *)((char *)arg0 + 0x74);
    *status = *(s32 *)((char *)arg0 + 0x60) | (*status & ~2);
}

void SVM_Finish(void) {
    s32 v;
    D_0043C074[0] -= 1;
    v = D_0043C074[0];
    if (v == 0) {
        svm_reset_variable(v);
        memset(D_01BF0B70, 0, 8);
    }
}

s32 SVM_TestAndSet(s32 *arg0) {
    s32 result;
    s32 old;
    if (*(s32 (**)(void))0x01BF0B78 != NULL) {
        result = (*(s32 (**)(void))0x01BF0B78)();
    } else {
        SVM_Lock();
        old = *arg0;
        *arg0 = 1;
        result = old != 1;
        SVM_Unlock();
    }
    return result;
}

s32 SVM_SetCbTestAndSet(s32 arg0) {
    s32 old;
    s32 result;
    old = D_01BF0B78;
    result = 0;
    if (old == 0) {
        D_01BF0B78 = arg0;
        result = 1;
    }
    return result;
}
