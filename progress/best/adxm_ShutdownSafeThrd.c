extern s32 D_00421508;
extern s64 D_00421528;
extern s64 D_00421530;
extern void ChangeThreadPriority(s32, s32);
extern void WakeupThread(s32);
extern void ResumeThread(s32);

void adxm_ShutdownSafeThrd(void) {
    if (D_00421530 == 0) {
        do {
            D_00421528 = 1;
            ChangeThreadPriority(D_00421508, 1);
            WakeupThread(D_00421508);
            ResumeThread(D_00421508);
        } while (D_00421530 == 0);
    }
    D_00421508 = 0;
}
