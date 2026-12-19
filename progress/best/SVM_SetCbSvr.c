typedef struct SVM_CbEntry {
    s32 f0;
    s32 f4;
} SVM_CbEntry;

extern SVM_CbEntry D_1BF09A0[][6];
extern s32 D_00487110;
extern void SVM_Lock(void);
extern void SVM_Unlock(void);
extern void SVM_CallErr1(s32);

s32 SVM_SetCbSvr(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    SVM_CbEntry *p;

    i = 0;
    SVM_Lock();
    p = &D_1BF09A0[arg0][0];
loop:
    if (p->f0 != 0) {
        i++;
        if (i < 6) {
            p = &D_1BF09A0[arg0][i];
            goto loop;
        }
    } else {
        p->f0 = arg1;
        p->f4 = arg2;
    }
    if (i == 6) {
        SVM_CallErr1((s32)&D_00487110);
    }
    SVM_Unlock();
    return (i == 6) ? -1 : i;
}
