typedef struct {
    int f0, f4, f8, fC, f10, f14, f18, f1C;
} ADXM_ThreadParam;
typedef struct {
    int unk[12];
} ADXM_ThreadStatus;
extern volatile int D_00421480[4];
extern int D_00421484[4];
extern int D_00421488[4];
extern ADXM_ThreadParam D_00421490[2];
extern int D_00421518[4];
extern int D_00428DA8[4];
extern void SVM_Init(void *, int);
extern void SVM_SetCbLock(void *, void *);
extern void SVM_SetCbUnlock(void *, void *);
extern void SVM_SetCbBdr(int, void *, void *);
extern int GetThreadId(ADXM_ThreadParam *);
extern int ReferThreadStatus(int, void *);
extern void adxm_SetupSafeThrd(void);
extern void adxm_SetupUsrVsyncThrd(void);
extern void adxm_SetupVsyncThrd(void);
extern void adxm_SetupFsThrd(void);
extern void adxm_SetupMwIdleThrd(void);
extern void adxm_SetupUsrIdleThrd(void);
extern void ChangeThreadPriority(int, int);
extern char adxm_lock[16];
extern char adxm_unlock[16];
extern char adxm_goto_mwidle_border[16];
extern char adxm_goto_usridle_border[16];

void ADXM_SetupThrdEx(ADXM_ThreadParam *arg0) {
    ADXM_ThreadStatus status;
    int init = D_00421480[0];
    if (D_00421484[0] == 0) {
        SVM_Init(arg0, init);
        SVM_SetCbLock(adxm_lock, 0);
        SVM_SetCbUnlock(adxm_unlock, 0);
        if (arg0 == NULL) {
            D_00421490[0].f14 = 0x18;
            D_00421490[0].f1C = 0x1A;
            D_00421490[0].f0 = 1;
            D_00421490[0].f4 = 8;
            D_00421490[0].f8 = 0xF;
            D_00421490[0].fC = 0x10;
            D_00421490[0].f10 = 0x12;
            D_00421490[0].f18 = 0x19;
        } else {
            D_00421490[0].f14 = arg0->f14;
            D_00421490[0].f0 = arg0->f0;
            D_00421490[0].f4 = arg0->f4;
            D_00421490[0].f8 = arg0->f8;
            D_00421490[0].fC = arg0->fC;
            D_00421490[0].f10 = arg0->f10;
            D_00421490[0].f18 = arg0->f18;
            D_00421490[0].f1C = arg0->f1C;
        }
        D_00421518[0] = GetThreadId(&D_00421490[0]);
        ReferThreadStatus(D_00421518[0], &status);
        D_00428DA8[0] = status.unk[6];
        adxm_SetupSafeThrd();
        adxm_SetupUsrVsyncThrd();
        adxm_SetupVsyncThrd();
        adxm_SetupFsThrd();
        adxm_SetupMwIdleThrd();
        adxm_SetupUsrIdleThrd();
        ChangeThreadPriority(D_00421518[0], D_00421490[0].f14);
        SVM_SetCbBdr(6, adxm_goto_mwidle_border, 0);
        SVM_SetCbBdr(7, adxm_goto_usridle_border, 0);
        D_00421488[0] = 1;
    }
    D_00421484[0]++;
}
