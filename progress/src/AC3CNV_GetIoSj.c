extern void adxm_goto_svr_border(s32, s32);
extern s32 D_004214AC[4];
extern unsigned char D_00421520[4];
void adxm_goto_usridle_border(void) {
    adxm_goto_svr_border(*(volatile s32 *)D_00421520, D_004214AC[0]);
    return;
}

typedef signed int s32;
extern int ac3cnv_call_err(s32 *);
extern s32 D_00481F60[4];
void AC3CNV_GetIoSj(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 == NULL) {
        ac3cnv_call_err(D_00481F60);
        return;
    }
    if (arg1 != NULL) {
        *arg1 = *(s32 *)((char *)arg0 + 0x10);
    }
    if (arg2 != NULL) {
        *arg2 = *(s32 *)((char *)arg0 + 0x14);
    }
}
