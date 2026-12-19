struct SVM_CbSvrEnt { s32 f0; s32 f4; };
extern char D_00487140[];
extern struct SVM_CbSvrEnt D_1BF09A0[];
extern void SVM_Lock(void);
extern s32 SVM_Unlock(void);
extern void SVM_CallErr1(char *);
s32 SVM_DelCbSvr(s32 arg0, u32 arg1) {
    if (arg1 >= 6U) {
        SVM_CallErr1(D_00487140);
    }
    SVM_Lock();
    D_1BF09A0[arg0 * 6 + arg1].f0 = 0;
    D_1BF09A0[arg0 * 6 + arg1].f4 = 0;
    return SVM_Unlock();
}
