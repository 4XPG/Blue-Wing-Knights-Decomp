extern s32 SVM_TestAndSet(s32 *p);
extern void SVM_LockRsc(void);
extern void SVM_UnlockRsc(void);
extern void srd_exec_dvd(void *p);
extern void srd_exec_hst(void *p);
struct SrdStat { u8 pad0; u8 mode; };
extern struct SrdStat D_0042CBB0;
extern s32 D_0042CBEC;
extern s32 D_0042CBF0;
extern s32 D_0042CBF4;

void SRD_ExecServer(void) {
    struct SrdStat *st = &D_0042CBB0;
    s8 mode;
    if (SVM_TestAndSet(&D_0042CBEC) != 0) {
        mode = st->mode;
        if (mode == 1) {
            if (D_0042CBF0 == mode) {
                SVM_LockRsc();
            }
            srd_exec_dvd(st);
            if (D_0042CBF0 == mode) {
                SVM_UnlockRsc();
            }
        }
        if ((s8)st->mode == 2) {
            if (D_0042CBF4 == 1) {
                SVM_LockRsc();
            }
            srd_exec_hst(st);
            if (D_0042CBF4 == 1) {
                SVM_UnlockRsc();
            }
        }
        D_0042CBEC = 0;
    }
}
