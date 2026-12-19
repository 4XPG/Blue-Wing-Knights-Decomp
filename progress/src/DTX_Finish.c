extern void SJCRS_Lock();
extern void SJCRS_Unlock();
extern void DTX_ExecHndl(s8 *);
extern s8 D_0042D450[0x44 * 8];
void DTX_ExecServer(void) {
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
    SJCRS_Unlock();
}

extern s32 D_0042D44C[4];
extern void DTX_Destroy(s8 *);
void DTX_Finish(void) {
    if (--D_0042D44C[0] == 0) {
        s8 *p = D_0042D450;
        s32 one = 1;
        s32 i = 7;
        do {
            if (*p == one) DTX_Destroy(p);
            i--;
            p += 0x44;
        } while (i >= 0);
    }
}
