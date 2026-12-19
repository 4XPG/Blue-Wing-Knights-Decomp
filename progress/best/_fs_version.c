extern int SignalSema(int);
extern int D_00415B44[];
int _sceFsSigSema(void) { return SignalSema(D_00415B44[0]); }

extern int D_00415B3C[];
extern int D_00776540[];
extern int _sceFsWaitS(int);
extern int sceFsInit(void);
extern int DIntr(void);
extern int EIntr(void);
extern int _sceFsSigSema(void);
int scePowerOffHandler(int arg0, int arg1) {
    int old;
    _sceFsWaitS(0x1B);
    if (D_00415B3C[0] == 0) sceFsInit();
    old = DIntr();
    {
      int saved = D_00776540[0];
      D_00776540[1] = arg1;
      D_00776540[0] = arg0;
      if (old != 0) EIntr();
      _sceFsSigSema();
      return saved;
    }
}

extern int memcmp(const void *, const void *, unsigned int);
extern char D_00415A8C[];
extern int *D_00415B50[];
extern char D_007764E8[];
int _fs_version(void) {
    int result = 0;
    if (memcmp(D_007764E8, D_00415A8C, 4) != 0 &&
        memcmp(D_007764E8, D_00415B50[0], 4) != 0)
        result = memcmp(D_00415A8C, D_00415B50[0], 4) != 0;
    return result;
}

extern void *memset(void *, int, unsigned int);
int sceFsReset(void) {
    D_00415B3C[0] = 0;
    memset(D_007764E8, 0, 4);
    return 0;
}
