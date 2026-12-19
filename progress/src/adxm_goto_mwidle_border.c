extern void adxm_goto_svr_border(s32, s32);
extern s32 D_004214A8[4];
extern s32 D_0042151C[4];
void adxm_goto_mwidle_border(void) {
    adxm_goto_svr_border(*(volatile s32 *)D_0042151C, D_004214A8[0]);
    return;
}
