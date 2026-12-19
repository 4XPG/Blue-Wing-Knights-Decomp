struct SftimTunit { char pad0[0x38]; s32 f38; char pad1[0xB0-0x3C]; s32 fB0; };
extern s32 SFTIM_IsExecTime(s32, s32, s32, s32 *, s32);
s32 SFTIM_IsGetFrmTimeTunit(s32 arg0, s32 arg1, s32 arg2) {
    struct SftimTunit *p = (struct SftimTunit *)((char *)arg0 + 0x9A0);
    s32 t;
    if (p->f38 != 0) return 1;
    SFTIM_IsExecTime(arg0, arg1, arg2, &t, p->fB0);
    return t;
}

void sftrn_InitTrData(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    s32 i;
    p[1] = 0;
    p[0] = 0;
    p[3] = arg1;
    p[4] = 8;
    for (i = 2; i >= 0; i--) p[i + 5] = 8;
    p[8] = -1;
}

extern int sftrn_ConnTrnBuf0(int, int, int);
extern int sftrn_ConnBufTrn(int, int, int);
