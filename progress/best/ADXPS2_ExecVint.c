extern s32 D_004203FC;
extern s32 D_00421484;
extern s32 D_004214B8;
extern s32 D_004214BC;
extern s32 D_004214C0;
extern s64 D_00421500;
extern s32 D_0042150C;
extern s32 D_00421510;
extern s32 D_00421514;
extern s32 D_0042158C;
extern s32 (*D_00421590)(s32);
extern void adxm_iWakeupThread(s32);
extern s32 adxm_IsSetupThrdEx(void);
extern void SVM_ExecSvrVint(void);

s32 ADXPS2_ExecVint(s32 arg0) {
    s32 temp;
    D_004203FC += 1;
    if (D_0042158C == 0) {
        D_0042158C = 1;
        if (D_00421484 > 0) {
            if (D_004214B8 != 1) {
                adxm_iWakeupThread(D_00421510);
            }
            if (D_004214C0 != 1) {
                adxm_iWakeupThread(D_00421514);
            }
            temp = adxm_IsSetupThrdEx();
            if (temp == 1) {
                if (D_004214BC != temp) {
                    adxm_iWakeupThread(D_0042150C);
                }
            }
            D_00421500 += 1;
        }
        SVM_ExecSvrVint();
        D_0042158C = 0;
    }
    if (D_00421590 == 0) {
        return 0;
    }
    return D_00421590(arg0);
}
