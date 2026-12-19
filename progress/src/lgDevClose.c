extern int printf(const char *, ...);
extern s32 lgDevASync(s32, s32);
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, void *);
extern s32 D_004130C4[16];
extern char D_0047B9F0[16];
extern s8 D_52E5C0[16];
extern s32 D_52E600[0x100];
s32 lgDevClose(s32 arg0) {
    lgDevASync(0, 0);
    D_52E600[2] = arg0;
    if (sceSifCallRpc(&D_52E5C0[0], 3, 0, &D_52E600[0], 0x240, &D_52E600[0], 0x240, 0, 0) == 0) {
        D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
        return D_52E600[0];
    }
    printf(D_0047B9F0);
    return 0x80000000;
}
