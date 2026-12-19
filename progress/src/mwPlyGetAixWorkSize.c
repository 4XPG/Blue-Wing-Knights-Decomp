/* identical to mwPlyGetDolbyDigitalWorkSize (matched), with its names changed by decompdecomp */
extern int MWSST_CalcAixWorkSize(void *, void *, void *);

void mwPlyGetAixWorkSize(void) {
    int a, b, c;
    MWSST_CalcAixWorkSize(&a, &b, &c);
}

extern int MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(s32 *p);
extern int SFD_SetConcatPlay(s32);
extern s32 D_00480AF8[3], D_00480B28[3];

void mwPlyLinkStm(void *arg0, s8 arg1) {
    s8 t;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_00480AF8);
        return;
    }
    t = *(s8 *)((char *)arg0 + 0x70);
    if (t == 1) {
        if (arg1 == 0) *(s8 *)((char *)arg0 + 0x71) = t;
    }
    if (*(s8 *)((char *)arg0 + 0x70) == 0 && arg1 == 1 &&
        SFD_SetConcatPlay(*(s32 *)((char *)arg0 + 0x40)) != 0) {
        MWSFSVM_Error(D_00480B28);
    }
    *(s8 *)((char *)arg0 + 0x70) = arg1;
}

int MWSST_CalcAixWorkSize(int *a, int *b, int *c) {
    int z = 0x2000;
    *a = 0x6952C;
    *b = 0x13C68;
    *c = z;
    return *a + *b + z;
}

extern int SFD_SetElementOutSj(s32, s32, s32, s32, s32);

void mwPlySetDolbyDigitalCh(void *arg0, s32 arg1) {
    char *p = (char *)arg0 + 0x1EC;
    s32 h = *(s32 *)((char *)arg0 + 0x40);
    s32 ch = *(s32 *)(p + 0xC);
    SFD_SetElementOutSj(h, *(s32 *)(p + 0x10) + 0xC0, 0, 0, 0);
    SFD_SetElementOutSj(h, arg1 + 0xC0, ch, 0, 0);
    *(s32 *)(p + 0x10) = arg1;
}
