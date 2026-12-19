extern void ADXT_Init(void);
extern s32 D_004203E8[4];
void ADXT_ResetLibrary(void) {
    D_004203E8[0] = 0;
    ADXT_Init();
    return;
}

extern void adxm_goto_svr_border(s32, s32);
extern s32 D_004214A8[4];
extern s32 D_0042151C[4];
void adxm_goto_mwidle_border(void) {
    adxm_goto_svr_border(D_0042151C[0], D_004214A8[0]);
    return;
}

extern s64 D_004214D0[2];
void adxm_safe_trap(void) {
    D_004214D0[0]++;
}

extern void ExitDeleteThread(void);
extern void adxm_safe_trap(void);
extern s64 D_00421528[2];
extern s64 D_00421530[2];
void adxm_safe_proc(void) {
    if (D_00421528[0] == 0) {
        do {
            adxm_safe_trap();
        } while (D_00421530[0] == 0);
    }
    D_00421530[0] = 1;
    ExitDeleteThread();
    return;
}
