extern volatile s64 D_00421558;
extern volatile s64 D_00421560;
extern s64 D_004214E8;
extern volatile s32 D_004214C0;
extern volatile u16 D_00421594;

#undef SVM_ExecSvrFs
extern s32 SVM_ExecSvrFs(void);

#undef adxm_SleepThread
extern void adxm_SleepThread(void);

#undef ExitDeleteThread
extern s32 ExitDeleteThread(void);

s32 adxm_fs_proc(void) {
    if (D_00421558 == 0) {
        do {
            D_004214E8 += 1;
            D_004214C0 = 1;
            if (D_00421594 != 0) {
                *(volatile s64 *)0x120000E0 = (s64)(u32)D_00421594;
            }
            SVM_ExecSvrFs();
            if (D_00421594 != 0) {
                *(volatile s64 *)0x120000E0 = 0;
            }
            D_004214C0 = 0;
            adxm_SleepThread();
        } while (D_00421558 == 0);
    }

    D_00421560 = 1;
    return ExitDeleteThread();
}
