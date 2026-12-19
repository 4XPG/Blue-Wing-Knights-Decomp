extern void mfci_get_adr_size(s32, s32 *);

s32 mfCiGetFileSize(s32 arg0) {
    s32 val;
    mfci_get_adr_size(arg0, &val);
    return val;
}

extern s32 mfci_call_errfn(s32, void *);
extern s8 D_00486868[];

s32 mfCiTell(void *arg0) {
    if (arg0 == 0) {
        mfci_call_errfn((s32)arg0, D_00486868);
        return 0;
    }
    return *(s32 *)((char *)arg0 + 0x10);
}

extern void mfCrsLock(void);
extern s32 mfCrsUnlock(void);
extern s8 D_004868F0[];

s32 mfCiStopTr(void *arg0) {
    if (arg0 == 0) {
        return mfci_call_errfn((s32)arg0, D_004868F0);
    }
    mfCrsLock();
    *(s8 *)((char *)arg0 + 1) = 0;
    return mfCrsUnlock();
}

extern s32 ADXSTM_GetStat(void *);
extern s32 ADXSTM_Tell(void *);
extern s32 LSC_CallErrFunc(void *);
extern s8 D_004866F8[];

s32 lsc_StatRead(void *arg0) {
    s32 stat;
    char *p;
    s32 h = *(s32 *)((char *)arg0 + 0x28);
    if (h == 0) {
        return LSC_CallErrFunc(D_004866F8);
    }
    p = (char *)arg0 + (*(s32 *)((char *)arg0 + 0x20) << 5) + 0x38;
    stat = ADXSTM_GetStat((void *)h);
    if (stat == 4) {
        *(s8 *)((char *)arg0 + 1) = 3;
    } else if (stat == 2) {
        *(s32 *)(p + 0x1C) = ADXSTM_Tell(*(void **)((char *)arg0 + 0x28));
    } else if (stat == 3) {
        *(s32 *)(p + 0x18) = 2;
        *(s32 *)(p + 0x1C) = *(s32 *)((char *)arg0 + 0x2C);
    }
    return stat;
}
