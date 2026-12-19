extern s32 D_004130C4[];
extern s32 SVM_Lock(void);
extern s32 SVM_Unlock(void);
struct SVM_CbBdr { s32 func; s32 arg; };
extern struct SVM_CbBdr D_01BF0B20[];
extern void SVM_CallErr1(void *arg);
extern s32 D_004871E8;
extern s32 D_00487210;
struct SVM_SvrFunc { s32 (*func)(s32 arg); s32 arg; };
extern struct SVM_SvrFunc D_01BF09A0[];
extern s32 D_0043C080[];

void fnDeviceChangeEndFunc(void *arg0) {
    D_004130C4[0] = *(s32 *)((char *)arg0 + 0x60) | (D_004130C4[0] & ~2);
}

s32 SVM_SetCbBdr(s32 arg0, s32 arg1, s32 arg2) {
    SVM_Lock();
    D_01BF0B20[arg0].arg = arg2;
    D_01BF0B20[arg0].func = arg1;
    return SVM_Unlock();
}

s32 SVM_ExecSvrFuncId(s32 arg0, u32 arg1) {
    s32 result;
    struct SVM_SvrFunc *entry;
    result = 0;
    if (arg1 >= 6U) {
        SVM_CallErr1(&D_004871E8);
    }
    if ((arg0 < 0) || ((s32)arg1 >= 8)) {
        SVM_CallErr1(&D_00487210);
    }
    entry = &D_01BF09A0[((arg0 * 2) + arg0) * 2 + arg1];
    if (entry->func != NULL) {
        result = entry->func(entry->arg);
    }
    return result;
}

s32 SVM_GetExecCount(u32 arg0) {
    s32 result;
    s32 *p;
    result = 0;
    p = &D_0043C080[arg0];
    if (arg0 < 7U) {
        result = *p;
    }
    return result;
}
