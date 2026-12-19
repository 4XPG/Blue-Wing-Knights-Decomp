extern volatile s64 D_00421580[];
extern volatile s64 D_00421578[];
extern volatile s32 D_00421520[];
extern void ChangeThreadPriority(s32, s32);
extern void WakeupThread(s32);
extern void ResumeThread(s32);
void adxm_ShutdownUsrIdleThrd(void) {
    if (D_00421580[0] == 0) {
        volatile s64 *p78 = D_00421578;
        volatile s32 *p20 = D_00421520;
        do {
            *p78 = 1;
            ChangeThreadPriority(*p20, 1);
            WakeupThread(*p20);
            ResumeThread(*p20);
        } while (D_00421580[0] == 0);
    }
    D_00421580[0] = 0;
    D_00421578[0] = 0;
    D_00421520[0] = 0;
}
