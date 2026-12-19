extern int ReferThreadStatus(s32, void *);
extern int WakeupThread(s32);
extern volatile s32 D_004214CC[4];
extern volatile s32 D_00421518[4];

void ADXPS2_WakeupMainThrd(void) {
    struct { char pad[0x30]; } st;
    if (D_004214CC[0] != 1) return;
    ReferThreadStatus(D_00421518[0], &st);
    s32 status = *(s32 *)&st;
    if (status != 4 && status != 0xC) return;
    if (WakeupThread(D_00421518[0]) == D_00421518[0]) D_004214CC[0] = 0;
}

extern int adxm_IsSetupThrdEx(void);
extern int adxm_ResumeThread(s32);
extern int adxm_WakeupThread(s32);
extern volatile s32 D_0042151C[4];
extern volatile s32 D_00421520[4];

void ADXPS2_ResumeIdleThrd(void) {
    if (adxm_ResumeThread(D_0042151C[0]) == D_0042151C[0]) adxm_WakeupThread(D_0042151C[0]);
    if ((adxm_IsSetupThrdEx() == 1) && (adxm_ResumeThread(D_00421520[0]) == D_00421520[0])) adxm_WakeupThread(D_00421520[0]);
}

extern s32 ADXB_GetStat(void *);
extern s32 ADXB_ExecHndl(void *);
extern void adxsjd_decexec_start(void *);
extern void adxsjd_decexec_end(void *);
extern void adxsjd_decexec_extra(void *);

void adxsjd_decode_exec(void *arg0) {
    void *p = *(void **)((char *)arg0 + 4);
    if (ADXB_GetStat(p) == 0) adxsjd_decexec_start(arg0);
    ADXB_ExecHndl(p);
    if (ADXB_GetStat(p) == 3) adxsjd_decexec_end(arg0);
    s16 v = *(s16 *)((char *)p + 0x98);
    if (v == 0xA || v == 0x14 || v == 0xB || v == 0xF) adxsjd_decexec_extra(arg0);
}
