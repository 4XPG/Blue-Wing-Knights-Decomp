extern s32 ADXERR_CallErrFunc1(s32 *);
extern s32 ADXF_ReadNw32(void);
extern s32 D_00482D60[16];
s32 ADXF_ReadNw(s32 a0, s32 a1, s32 a2) {
    s32 mask = a2 & 0x3F;
    if (mask != 0) {
        ADXERR_CallErrFunc1(&D_00482D60[0]);
        return -3;
    }
    return ADXF_ReadNw32();
}

extern s64 D_004214D8[16];
extern s64 D_00421538[16];
extern s64 D_00421540[16];
extern s32 D_004214BC[16];
void SVM_ExecSvrUsrVsync(void);
void adxm_SleepThread(void);
void ExitDeleteThread(void);
void adxm_usrvsync_proc(void) {
    if (D_00421538[0] == 0) {
        do {
            D_004214D8[0] += 1;
            D_004214BC[0] = 1;
            SVM_ExecSvrUsrVsync();
            D_004214BC[0] = 0;
            adxm_SleepThread();
        } while (D_00421538[0] == 0);
    }
    D_00421540[0] = 1;
    ExitDeleteThread();
    return;
}

extern s32 iReferThreadStatus(s32, s32 *);
extern s32 iWakeupThread(s32, s32);
void adxm_iWakeupThread(s32 id) {
    s32 st;
    if (id != 0) {
        iReferThreadStatus(id, &st);
        if (st == 4 || st == 0xC) {
            iWakeupThread(id, 0xC);
        }
    }
}

extern s32 ReferThreadStatus(s32, s32 *);
extern s32 ResumeThread(s32, s32);
s32 adxm_ResumeThread(s32 id) {
    s32 st;
    s32 ret;
    ret = 0;
    if (id != 0) {
        ReferThreadStatus(id, &st);
        if (st == 8 || st == 0xC) {
            ret = ResumeThread(id, 0xC);
        }
    }
    return ret;
}
