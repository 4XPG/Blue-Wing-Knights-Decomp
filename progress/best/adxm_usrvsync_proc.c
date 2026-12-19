extern s64 D_004214D8[16];
extern s64 D_00421538[16];
extern s64 D_00421540[16];
extern s32 D_004214BC[16];
void SVM_ExecSvrUsrVsync(void);
void adxm_SleepThread(void);
void ExitDeleteThread(void);
void adxm_usrvsync_proc(void) {
    s64 *p38 = &D_00421538[0];
    if (*p38 == 0) {
        while (1) {
            D_004214D8[0] += 1;
            D_004214BC[0] = 1;
            SVM_ExecSvrUsrVsync();
            D_004214BC[0] = 0;
            adxm_SleepThread();
            if (*p38 != 0) break;
        }
    }
    D_00421540[0] = 1;
    ExitDeleteThread();
    return;
}
