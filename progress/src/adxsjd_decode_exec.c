extern int ReferThreadStatus(s32, void *);
extern int WakeupThread(s32);
extern volatile s32 D_004214CC[4];
extern volatile s32 D_00421518[4];

void ADXPS2_WakeupMainThrd(void) {
    struct { char pad[0x30]; } st;
    volatile s32 * volatile flag = &D_004214CC[0];
    volatile s32 * volatile tid = &D_00421518[0];
    if (*flag != 1) return;
    ReferThreadStatus(*tid, &st);
    s32 status = *(s32 *)&st;
    if (status != 4 && status != 0xC) return;
    if (WakeupThread(*tid) == *tid) *flag = 0;
}

extern int adxm_IsSetupThrdEx(void);
extern int adxm_ResumeThread(s32);
extern int adxm_WakeupThread(s32);
extern volatile s32 D_0042151C[4];
extern volatile s32 D_00421520[4];

void ADXPS2_ResumeIdleThrd(void) {
    volatile s32 * volatile p1 = &D_0042151C[0];
    volatile s32 * volatile p2 = &D_00421520[0];
    if (adxm_ResumeThread(*p1) == *p1) adxm_WakeupThread(*p1);
    if ((adxm_IsSetupThrdEx() == 1) && (adxm_ResumeThread(*p2) == *p2)) adxm_WakeupThread(*p2);
}

extern s32 ADXB_GetStat(void *);
extern s32 ADXB_ExecHndl(void *);
extern s32 adxsjd_decexec_start(void *);
extern s32 adxsjd_decexec_end(void *);
extern int adxsjd_decexec_extra(void *);

int adxsjd_decode_exec(void *arg0) {
    void *p = *(void **)((char *)arg0 + 4);
    if (ADXB_GetStat(p) == 0) adxsjd_decexec_start(arg0);
    ADXB_ExecHndl(p);
    if (ADXB_GetStat(p) == 3) adxsjd_decexec_end(arg0);
    s16 v = *(s16 *)((char *)p + 0x98);
    if (v == 0xA || v == 0x14 || v == 0xB || v == 0xF) return adxsjd_decexec_extra(arg0);
}
