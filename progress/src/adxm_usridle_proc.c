extern volatile s64 D_00421578;
extern volatile s64 D_00421580;
extern volatile s64 D_004214F8;
extern volatile s32 D_004214C8;
extern volatile s32 D_004214B4;
#undef SVM_ExecSvrUsrIdle
extern s32 SVM_ExecSvrUsrIdle(void);
#undef adxm_SleepThread
extern void adxm_SleepThread(void);
#undef ExitDeleteThread
extern s32 ExitDeleteThread(void);
s32 adxm_usridle_proc(void) {
    s32 temp;
    for (;;) {
        if (D_00421578 != 0) break;
        D_004214F8 += 1;
        D_004214C8 = 1;
        temp = SVM_ExecSvrUsrIdle();
        D_004214C8 = 0;
        if (D_004214B4 == 1) {
            D_004214B4 = 0;
            adxm_SleepThread();
        }
        if (temp == 0) {
            adxm_SleepThread();
        }
    }
    *(volatile s64 *)&D_00421580 = 1;
    return ExitDeleteThread();
}
