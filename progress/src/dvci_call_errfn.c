extern s32 D_0042DC04[4];
extern s32 D_0042DC08[4];
void dvci_call_errfn(s32 arg0, void *arg1) {
    if (((s32 (**)(s32, void *, s32))D_0042DC04)[0] != NULL)
        ((s32 (**)(s32, void *, s32))D_0042DC04)[0](D_0042DC08[0], arg1, arg0);
}

extern volatile s32 D_0042DC00[4];
extern int D_0042DC18[4];
extern void dvCiSetRootDir(int);
void *dvCiGetInterface(void) {
    D_0042DC00[0];
    dvCiSetRootDir(0);
    return &D_0042DC18;
}

extern int SJCRS_Lock();
extern int SJCRS_Unlock();
extern void DTX_ExecHndl(s8 *);
extern s8 D_0042D450[0x44 * 8];
int DTX_ExecServer(void) {
    s32 i; s8 *p; s32 one;
    SJCRS_Lock();
    one = 1;
    p = D_0042D450;
    i = 7;
    do {
        if (*p == one) DTX_ExecHndl(p);
        i--;
        p += 0x44;
    } while (i >= 0);
    return SJCRS_Unlock();
}

extern s32 D_0042D44C[4];
extern void DTX_Destroy(s8 *);
void DTX_Finish(void) {
    if (--D_0042D44C[0] == 0) {
        s8 *p = D_0042D450;
        s32 i = 7, one = 1;
        do {
            if (*p == one) DTX_Destroy(p);
            i--;
            p += 0x44;
        } while (i >= 0);
    }
}
