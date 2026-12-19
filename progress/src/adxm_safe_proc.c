typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;

extern volatile s64 D_00421528[];
extern volatile s64 D_00421530[];
extern void adxm_safe_trap(void);
extern void ExitDeleteThread(void);

void adxm_safe_proc(void) {
    while (D_00421528[0] == 0) {
        adxm_safe_trap();
    }
    D_00421530[0] = 1;
    return ExitDeleteThread();
}

extern s32 D_0042149C[];
extern volatile s32 D_00421510[];
extern u8 D_00422DA0[];
extern s32 D_00428DA8[];
extern u8 D_4BA8F0[];

extern void adxm_vsync_proc(void *);
extern s32 CreateThread(s32 *);
extern void StartThread(s32, s32);
extern void ChangeThreadPriority(s32, s32);

void adxm_SetupVsyncThrd(void) {
    s32 tp[12];

    tp[1] = (s32)(void *)adxm_vsync_proc;
    tp[2] = (s32)(void *)D_00422DA0;
    tp[3] = 0x1000;
    tp[5] = D_00428DA8[0];
    tp[4] = (s32)(void *)D_4BA8F0;

    D_00421510[0] = CreateThread(tp);
    D_00421510[0];
    StartThread(D_00421510[0], 0);
    ChangeThreadPriority(D_00421510[0], D_0042149C[0]);
}

extern s32 D_004214A0[];
extern volatile s32 D_00421514[];
extern u8 D_00423DA0[];

extern void adxm_fs_proc(void *);

void adxm_SetupFsThrd(void) {
    s32 tp[12];

    tp[1] = (s32)(void *)adxm_fs_proc;
    tp[2] = (s32)(void *)D_00423DA0;
    tp[3] = 0x1000;
    tp[5] = D_00428DA8[0];
    tp[4] = (s32)(void *)D_4BA8F0;

    D_00421514[0] = CreateThread(tp);
    D_00421514[0];
    StartThread(D_00421514[0], 0);
    ChangeThreadPriority(D_00421514[0], D_004214A0[0]);
}

extern volatile s64 D_00421538[];
extern volatile s64 D_00421548[];
extern volatile s64 D_00421558[];
extern volatile s64 D_00421568[];
extern volatile s64 D_00421578[];

void adxm_ShutdownPreProcedure(void) {
    D_00421528[0] = 1;
    D_00421538[0] = 1;
    D_00421548[0] = 1;
    D_00421558[0] = 1;
    D_00421568[0] = 1;
    D_00421578[0] = 1;
}

extern void adxm_ShutdownMwIdleThrd(void);
extern void adxm_ShutdownFsThrd(void);
extern void adxm_ShutdownVsyncThrd(void);
extern void adxm_ShutdownSafeThrd(void);
extern void SVM_SetCbLock(s32, s32);
extern void SVM_SetCbUnlock(s32, s32);
extern void SVM_Finish(void);
extern s32 D_00421484[];
extern volatile s32 D_00421518[];

void ADXM_ShutdownThrd(void) {
    if (--D_00421484[0] == 0) {
        adxm_ShutdownPreProcedure();
        adxm_ShutdownMwIdleThrd();
        adxm_ShutdownFsThrd();
        adxm_ShutdownVsyncThrd();
        adxm_ShutdownSafeThrd();
        ChangeThreadPriority(D_00421518[0], D_00428DA8[0]);
        SVM_SetCbLock(0, 0);
        SVM_SetCbUnlock(0, 0);
        return SVM_Finish();
    }
}
