extern s32 D_0042CBEC[4];
extern volatile u32 D_0042CC00[4];
extern char D_00485828[64];
extern int scePrintf(char *, ...);

void SRD_WaitForExecServer(void) {
    volatile u32 *p = &D_0042CC00[0];
    *p = 0;
    while (D_0042CBEC[0] == 1) {
        if (++*p > 0x19640000u) {
            scePrintf(D_00485828, p);
            break;
        }
    }
}
