extern s32 D_004130C4[];
extern s32 SVM_Lock(void);
extern s32 SVM_Unlock(void);
struct SVM_CbBdr { s32 func; s32 arg; };
extern struct SVM_CbBdr D_01BF0B20[];
extern s32 D_0043C080[];

void fnDeviceChangeEndFunc(void *arg0) {
    s32 v;
    s32 m;
    s32 w;
    v = *(s32 *)((char *)arg0 + 0x60);
    m = D_004130C4[0] & ~2;
    w = m | v;
    D_004130C4[0] = w;
}

s32 SVM_SetCbBdr(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p1;
    s32 *p2;
    SVM_Lock();
    p2 = (s32 *)&D_01BF0B20[arg0].arg;
    p1 = (s32 *)&D_01BF0B20[arg0].func;
    *p1 = arg1;
    *p2 = arg2;
    return SVM_Unlock();
}

s32 SVM_GetExecCount(u32 arg0) {
    s32 *p;
    s32 cond;
    cond = arg0 < 7U;
    p = &D_0043C080[arg0];
    if (cond) {
        return *p;
    }
    return 0;
}
