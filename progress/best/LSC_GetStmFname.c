extern s32 LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[4];
extern s32 D_00486638[4];
s32 LSC_GetStmFname(void *arg0, s32 arg1) {
    s32 i = 0;
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return 0; }
    while (i < 16 && *(s32 *)((char *)arg0 + 0x38 + (i << 5)) != arg1) i++;
    if (i == 16) { LSC_CallErrFunc(D_00486638); return 0; }
    return *(s32 *)((char *)arg0 + 0x3C + (i << 5));
}
s32 LSC_GetStmStat(void *arg0, s32 arg1) {
    s32 i = 0;
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return -1; }
    while (i < 16 && *(s32 *)((char *)arg0 + 0x38 + (i << 5)) != arg1) i++;
    if (i == 16) { LSC_CallErrFunc(D_00486638); return -1; }
    return *(s32 *)((char *)arg0 + 0x50 + (i << 5));
}
extern s32 DTX_CallUrpc(s32, s32, s32, s32, s32);
void PS2RNA_InitIopSnd(void) { DTX_CallUrpc(12, 0, 0, 0, 0); }
void PS2RNA_FinishIopSnd(void) { DTX_CallUrpc(13, 0, 0, 0, 0); }
