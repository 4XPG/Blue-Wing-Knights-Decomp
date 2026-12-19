extern s32 D_00421490[]; extern s32 D_004214B4[]; extern char D_00483060[];
extern s32 ChangeThreadPriority(s32,s32);
extern s32 adxm_WakeupThread(s32); extern s32 adxm_ResumeThread(s32); extern s32 adxm_SuspendThread(s32);
extern s32 SVM_CallErr1(void *);
void adxm_goto_svr_border(s32 thread, s32 pri) {
    s32 i;
    s32 *p;
    if (thread == 0) return;
    p = D_004214B4;
    *p = 1;
    i = 0;
    ChangeThreadPriority(thread, D_00421490[0]);
    while (i <= 0x0BEBC1FF) {
        adxm_WakeupThread(thread);
        adxm_ResumeThread(thread);
        if (*p == 0) break;
        i++;
    }
    if (i == 0x0BEBC200) SVM_CallErr1(D_00483060);
    ChangeThreadPriority(thread, pri);
    adxm_SuspendThread(thread);
}
