extern s32 D_004214B0[4];
s32 ADXM_GetLockLevel(void) { return D_004214B0[0]; }
extern s32 D_00421488[4];
s32 adxm_IsSetupThrdEx(void) { return D_00421488[0]; }
s32 ADXT_IsEndcode(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 len = arg1;
    if (len < 2) return 0;
    u32 x = *arg0;
    s32 swapped = (s32)((x << 8) | (x >> 8));
    volatile s32 masked = swapped & 0xFFFF;
    if (masked != 0x8001) return 0;
    *arg2 = len;
    return 1;
}
extern char D_004848F0[];
extern int ADXERR_CallErrFunc1(char *);
extern int ADXSJD_SetExtString(s32);
int ADXT_SetKeyString(void *arg0) {
    if (arg0 == 0) return ADXERR_CallErrFunc1(D_004848F0);
    return ADXSJD_SetExtString(*(s32 *)((char *)arg0 + 4));
}
