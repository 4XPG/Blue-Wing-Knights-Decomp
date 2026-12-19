extern volatile s64 D_00421548;
extern volatile s64 D_00421550;
extern volatile s64 D_004214E0;
extern volatile s32 D_004214B8;
extern volatile s32 D_0042151C;
extern volatile s32 D_00421520;

#undef ADXPS2_WakeupMainThrd
extern void ADXPS2_WakeupMainThrd(void);

#undef SVM_ExecSvrVsync
extern s32 SVM_ExecSvrVsync(void);

#undef adxm_SleepThread
extern void adxm_SleepThread(void);

#undef adxm_SuspendThread
extern void adxm_SuspendThread(s32);

#undef adxm_IsSetupThrdEx
extern s32 adxm_IsSetupThrdEx(void);

#undef ExitDeleteThread
extern s32 ExitDeleteThread(void);

s32 adxm_vsync_proc(void) {
    if (D_00421548 == 0) {
        do {
            D_004214E0 += 1;
            adxm_SuspendThread(D_0042151C);
            if (adxm_IsSetupThrdEx() == 1) {
                adxm_SuspendThread(D_00421520);
            }
            ADXPS2_WakeupMainThrd();
            D_004214B8 = 1;
            SVM_ExecSvrVsync();
            D_004214B8 = 0;
            adxm_SleepThread();
        } while (D_00421548 == 0);
    }

    D_00421550 = 1;
    return ExitDeleteThread();
}
