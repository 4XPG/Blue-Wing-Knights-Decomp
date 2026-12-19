extern void adxm_goto_svr_border(s32, s32);
extern s32 D_004214AC[4];
extern unsigned char D_00421520[16];
void adxm_goto_usridle_border(void) {
    adxm_goto_svr_border(*(volatile s32 *)D_00421520, D_004214AC[0]);
    return;
}
