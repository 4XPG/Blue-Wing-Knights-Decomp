extern char D_00481D40[];
extern void ac3cnv_call_err(char *);
extern void AC3CNV_Stop(void *);
extern void ac3cnv_reset(void *);
void AC3CNV_Start(void *arg0) {
    if (arg0 == 0) { ac3cnv_call_err(D_00481D40); return; }
    AC3CNV_Stop(arg0);
    ac3cnv_reset(arg0);
    *(s32 *)((char *)arg0 + 4) = 1;
}

extern s32 D_0041C3C0[];
extern char D_00481DE0[], D_00481E10[], D_00481E40[];
s32 ac3cnv_get_frm_size(u8 *buf, s32 *out) {
    s32 tmp, blk, mod;
    if (buf[0] != 0xB) { ac3cnv_call_err(D_00481DE0); return -1; }
    if (buf[1] != 0x77) { ac3cnv_call_err((char *)0x480000); return -1; }
    tmp = buf[4];
    blk = tmp >> 6;
    mod = tmp & 0x3F;
    if (blk >= 3) { ac3cnv_call_err(D_00481E10); return -1; }
    if (mod >= 0x26) { ac3cnv_call_err(D_00481E40); return -1; }
    *out = D_0041C3C0[blk * 40 + mod] * 2;
    return 0;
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

extern void *memset(void *, int, unsigned int);
void AC3CNV_Destroy(void *arg0) {
    AC3CNV_Stop(arg0);
    memset(arg0, 0, 0x28);
}
