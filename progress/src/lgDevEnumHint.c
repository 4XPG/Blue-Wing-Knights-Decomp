extern int printf(const char *, ...);
extern s32 D_004130C4[16];
extern char D_0047B918[16];
s32 lgDevEnumHint(s32 *arg0) {
    if (arg0 == 0) {
        printf(D_0047B918);
        return 0x80000004;
    }
    s32 v = D_004130C4[0];
    *arg0 = v;
    if (v == 1) {
        D_004130C4[0] = 0;
    }
    return 0;
}
