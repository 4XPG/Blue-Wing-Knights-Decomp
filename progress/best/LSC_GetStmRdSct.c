extern s32 LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[4];
extern s32 D_00486660[16];
extern s32 D_00486638[4];

void LSC_SetFlowLimit(void *arg0, s32 arg1) {
    s32 v = arg1;
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return;
    }
    if (v < 0 || D_00486660[6] < v) {
        LSC_CallErrFunc(&D_00486660[0]);
        return;
    }
    *(s32 *)((char *)arg0 + 0x14) = v;
}

s32 LSC_GetStmRdSct(void *arg0, s32 arg1) {
    s32 *p;
    s32 i;
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return 0;
    }
    p = (s32 *)((char *)arg0 + 0x38);
    i = 0;
    if (*p != arg1) {
        for (i = 1; i < 0x10; i++) {
            p = (s32 *)((char *)p + 0x20);
            if (*p == arg1) break;
        }
    }
    if (i != 0x10) return *(s32 *)((char *)arg0 + (i << 5) + 0x54);
    LSC_CallErrFunc(&D_00486638[0]);
    return 0;
}
