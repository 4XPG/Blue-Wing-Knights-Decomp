struct SVM_CbSvrEnt { s32 f0; s32 f4; };
extern char D_00487160[];
extern char D_00487188[];
extern char D_004871B0[];
extern struct SVM_CbSvrEnt D_1BF09A0[];
extern void SVM_Lock(void);
extern s32 SVM_Unlock(void);
extern void SVM_CallErr1(char *);
s32 SVM_SetCbSvrId(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    struct SVM_CbSvrEnt *p;
    if (arg1 >= 6U) {
        SVM_CallErr1(D_00487160);
    }
    if ((arg0 < 0) || ((s32)arg1 >= 8)) {
        SVM_CallErr1(D_00487188);
    }
    SVM_Lock();
    p = &D_1BF09A0[arg0 * 6 + arg1];
    if (p->f0 != 0) {
        SVM_CallErr1(D_004871B0);
    }
    p->f4 = arg3;
    p->f0 = arg2;
    return SVM_Unlock();
}
