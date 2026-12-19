extern s32 D_00429778[4];
extern s32 D_0042977C[3];
extern s32 D_00429780[3];
extern s32 ADXB_GetLpStartOfst(void *);

s32 SKG_Init_0018DFC8(void) { D_00429778[0]++; return 0; }
s32 SKG_Finish_0018DFE8(void) { D_00429778[0]--; return 0; }

s32 SKG_CallErrFunc_0018DF90(s32 arg0) {
    if (((s32 (**)(s32, s32))D_0042977C)[0] != NULL)
        ((s32 (**)(s32, s32))D_0042977C)[0](D_00429780[0], arg0);
    return 0;
}

s32 ADXSJD_GetLpStartOfst(void *arg0) {
    if (arg0 == NULL) return 0;
    return ADXB_GetLpStartOfst(*(void **)((char *)arg0 + 4));
}
