extern void LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[];
extern s32 D_00486638[];
s32 LSC_GetStmFname(void *arg0, s32 arg1) {
    s32 i=0; s32 *p=(s32 *)((char *)arg0+0x38);
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return 0; }
    if (*p != arg1) { i=1; do { if (i>=16) break; p+=8; } while (*p != arg1 && ++i); }
    if (i==16) { LSC_CallErrFunc(D_00486638); return 0; }
    return *(s32 *)((char *)arg0+0x3c+(i<<5));
}
s32 LSC_GetStmStat(void *arg0, s32 arg1) {
    s32 i=0; s32 *p=(s32 *)((char *)arg0+0x38);
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return -1; }
    if (*p != arg1) { i=1; do { if (i>=16) break; p+=8; } while (*p != arg1 && ++i); }
    if (i==16) { LSC_CallErrFunc(D_00486638); return -1; }
    return *(s32 *)((char *)arg0+0x50+(i<<5));
}
extern s32 DTX_CallUrpc(s32, s32, s32, s32, s32);
s32 PS2RNA_InitIopSnd(void) { return DTX_CallUrpc(12, 0, 0, 0, 0); }
s32 PS2RNA_FinishIopSnd(void) { return DTX_CallUrpc(13, 0, 0, 0, 0); }
