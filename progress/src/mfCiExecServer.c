extern s32 mfCiExecHndl(s8 *);
extern s8 D_00431528[16];
void mfCiExecServer(void) {
    s32 i;
    s8 *p;
    p = D_00431528;
    i = 0x27;
    do {
        if (*p != 0) mfCiExecHndl(p);
        i--;
        p += 0x38;
    } while (i >= 0);
}
