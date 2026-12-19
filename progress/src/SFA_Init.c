extern s32 D_00428DB0[];

extern void SVM_SetCbSvrId(s32, s32, s32, s32);

extern s32 D_00421484[];
extern s32 D_00421488[];
extern s32 D_00421518[];
extern s32 D_00428DA8[];
extern void ChangeThreadPriority(s32, s32);
extern void SVM_SetCbLock(s32, s32);
extern void SVM_SetCbUnlock(s32, s32);
extern void SVM_Finish(void);
extern void adxm_ShutdownPreProcedure(void);
extern void adxm_ShutdownUsrIdleThrd(void);
extern void adxm_ShutdownMwIdleThrd(void);
extern void adxm_ShutdownFsThrd(void);
extern void adxm_ShutdownVsyncThrd(void);
extern void adxm_ShutdownUsrVsyncThrd(void);
extern void adxm_ShutdownSafeThrd(void);

void SFA_Init(void) {
    D_00428DB0[0] += 1;
}

void ADXM_SetCbUsrIdle(s32 arg0, s32 arg1) {
    SVM_SetCbSvrId(7, 0, arg0, arg1);
}

void ADXM_SetCbUsrVsync(s32 arg0, s32 arg1) {
    SVM_SetCbSvrId(1, 0, arg0, arg1);
}

void ADXM_ShutdownThrdEx(void) {
    s32 temp;

    temp = D_00421484[0] - 1;
    D_00421484[0] = temp;
    if (temp == 0) {
        adxm_ShutdownPreProcedure();
        adxm_ShutdownUsrIdleThrd();
        adxm_ShutdownMwIdleThrd();
        adxm_ShutdownFsThrd();
        adxm_ShutdownVsyncThrd();
        adxm_ShutdownUsrVsyncThrd();
        adxm_ShutdownSafeThrd();
        ChangeThreadPriority(D_00421518[0], D_00428DA8[0]);
        SVM_SetCbLock(0, 0);
        SVM_SetCbUnlock(0, 0);
        D_00421488[0] = 0;
        SVM_Finish();
    }
}
