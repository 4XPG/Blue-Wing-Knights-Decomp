typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;

extern volatile s64 D_00421570[];
extern volatile s64 D_00421568[];
extern volatile s32 D_0042151C[];

extern void ChangeThreadPriority(s32, s32);
extern void WakeupThread(s32);
extern void ResumeThread(s32);

void adxm_ShutdownMwIdleThrd(void) {
    while (D_00421570[0] == 0) {
        D_00421568[0] = 1;
        ChangeThreadPriority(D_0042151C[0], 1);
        WakeupThread(D_0042151C[0]);
        ResumeThread(D_0042151C[0]);
    }
    D_00421570[0] = 0;
    D_00421568[0] = 0;
    D_0042151C[0] = 0;
}
