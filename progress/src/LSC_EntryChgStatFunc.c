extern "C" {
extern s8 D_00431528[][0x38];
extern s32 D_0042F128[16];
extern s8 D_0042F130[0x2380];
extern s32 D_0042F110[16];
extern s32 D_0042EFF8[16];
extern s32 D_0042EFFC[16];
extern s32 D_0042F000[16];
void LSC_Destroy(s8 *);
void LSC_EntryErrFunc(s32, s32);
void lsc_DeleteSvrInt(void);
void lsc_EntrySvrInt(void);
void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);
}

void *mfci_alloc(void) {
    s8 *res;
    s32 i;
    res = 0;
    if (D_00431528[0][0] == 0) {
        res = D_00431528[0];
    } else {
        i = 0;
        while (++i < 0x28) {
            if (D_00431528[i][0] == 0) {
                res = D_00431528[i];
                break;
            }
        }
    }
    return res;
}

void LSC_Finish(void) {
    s32 n = D_0042F128[0] - 1;
    D_0042F128[0] = n;
    if (n != 0) return;
    {
        s8 *p = D_0042F130;
        s32 i = 0xF;
        do {
            if (*p == 1) LSC_Destroy(p);
            i -= 1;
            p += 0x238;
        } while (i >= 0);
        __builtin_memset(D_0042F130, 0, 0x2380);
        lsc_DeleteSvrInt();
        LSC_EntryErrFunc(0, 0);
    }
}

void LSC_Init(void) {
    s32 dummy;
    s32 *p = D_0042F128;
    volatile s32 *q = D_0042F110;
    s32 u = *q;
    LSC_LockCrs(&dummy);
    (void)u;
    if (*p == 0) {
        __builtin_memset(D_0042F130, 0, 0x2380);
        lsc_EntrySvrInt();
        LSC_EntryErrFunc(0, 0);
    }
    *p = *p + 1;
    LSC_UnlockCrs(&dummy);
}

void LSC_EntryChgStatFunc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        D_0042EFF8[0] = 0;
        D_0042EFFC[0] = 0;
        D_0042F000[0] = 0;
    } else {
        D_0042EFF8[0] = arg0;
        D_0042EFFC[0] = arg1;
        D_0042F000[0] = arg2;
    }
}
