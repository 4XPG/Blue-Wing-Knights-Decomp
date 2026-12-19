extern "C" {
extern s32 D_0042F128[16];
extern s8 D_0042F130[0x2380];
void LSC_Destroy(s8 *);
int LSC_EntryErrFunc(s32, s32);
void lsc_DeleteSvrInt(void);
}
int LSC_Finish(void) {
    register s32 n = D_0042F128[0] - 1;
    s32 i;
    s8 *p;
    D_0042F128[0] = n;
    if ((short)n != 0) return 0;
    p = D_0042F130;
    i = 0xF;
    do {
        if (*p == 1) LSC_Destroy(p);
        i -= 1;
        p += 0x238;
    } while (i >= 0);
    __builtin_memset(D_0042F130, 0, 0x2380);
    lsc_DeleteSvrInt();
    return LSC_EntryErrFunc(0, 0);
}
