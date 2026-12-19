extern int scePadSetButtonInfo(int, int, int);
extern unsigned char D_779290[];
int scePadEnterPressMode(int port, int slot) {
    int *p = (int *)(D_779290 + port * 0x70 + slot * 0x1c);
    if (p[4] != 0) return scePadSetButtonInfo(port, slot, 0xfff);
    return 0;
}
int scePadExitPressMode(int port, int slot) {
    int *p = (int *)(D_779290 + port * 0x70 + slot * 0x1c);
    if (p[4] != 0) return scePadSetButtonInfo(port, slot, 0);
    return 0;
}
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int, int);
extern unsigned char D_779240[];
extern unsigned char D_779480[];
int scePadGetPortMax(void) {
    *(int *)D_779480 = 12;
    if (sceSifCallRpc(D_779240, 1, 0, D_779480, 0x80, D_779480, 0x80, 0, 0) >= 0)
        return *(int *)(D_779480 + 0xc);
    return 0;
}
extern int MWSFSFX_GetSfxHn(int);
extern void SFX_GetALumiPrm(int, int *, int *, int *);
void mwPlyFxGetLumiPrm(int h, volatile int *arg1, volatile int *arg2, volatile int *arg3) {
    int v0, v4, v8;
    SFX_GetALumiPrm(MWSFSFX_GetSfxHn(h), &v0, &v4, &v8);
    *arg1 = v0;
    *arg3 = ((v8 ^ 1) != 0) ? 0 : v8;
    *arg2 = v4;
}
