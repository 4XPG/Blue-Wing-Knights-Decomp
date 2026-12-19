extern "C" {
extern s32 D_0042F128[16];
extern s8 D_0042F130[0x2380];
extern s32 D_0042F110[16];
void LSC_Destroy(s8 *);
void LSC_EntryErrFunc(s32, s32);
void lsc_DeleteSvrInt(void);
void lsc_EntrySvrInt(void);
void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);
}

void LSC_Finish(void) {
    s32 n = D_0042F128[0] - 1;
    s8 *p;
    s32 i;
    D_0042F128[0] = n;
    if (n != 0) return;
    p = D_0042F130;
    i = 0xF;
    do {
        if (*p == 1) LSC_Destroy(p);
        i -= 1;
        p += 0x238;
    } while (i >= 0);
    __builtin_memset(D_0042F130, 0, 0x2380);
    lsc_DeleteSvrInt();
    LSC_EntryErrFunc(0, 0);
}

void LSC_Init(void) {
    s32 dummy;
    volatile s32 *q = D_0042F110;
    s32 u = *q;
    LSC_LockCrs(&dummy);
    (void)u;
    {
        s32 *p = D_0042F128;
        if (*p == 0) {
            __builtin_memset(D_0042F130, 0, 0x2380);
            lsc_EntrySvrInt();
            LSC_EntryErrFunc(0, 0);
        }
        *p = *p + 1;
    }
    LSC_UnlockCrs(&dummy);
}
