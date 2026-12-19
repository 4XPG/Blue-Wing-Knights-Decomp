extern s32 LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[4];
extern s32 D_00486618[4];

extern void lsc_ExecHndl(s8 *);
extern s8 D_0042F130[];

void LSC_ExecServer(void) {
    s32 i;
    s8 *p = D_0042F130;
    i = 15;
    do {
        if (*p == 1) lsc_ExecHndl(p);
        i -= 1;
        p += 0x238;
    } while (i >= 0);
}

s32 LSC_GetStmId(void *arg0, s32 arg1) {
    s32 t;
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return -1;
    }
    if (arg1 < 0 || arg1 >= *(s32 *)((char *)arg0 + 0x24)) {
        LSC_CallErrFunc(&D_00486618[0]);
        return -1;
    }
    t = *(s32 *)((char *)arg0 + 0x20) + arg1;
    return *(s32 *)((char *)arg0 + (t % 16) * 0x20 + 0x38);
}
