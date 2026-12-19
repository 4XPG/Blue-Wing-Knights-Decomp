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
    return SJCRS_Unlock();
}
