extern s32 D_0042CC2C[4];
extern char D_0042CC30[16];
extern char D_00485B40[16];
extern char D_00485B58[16];
extern void *memset(void *, int, unsigned int);
extern int scePrintf(const char *, ...);

void DTR_Init(void) {
    scePrintf(D_00485B40, D_0042CC2C[0]);
    if (D_0042CC2C[0] == 0) memset(D_0042CC30, 0, 0x800);
    D_0042CC2C[0]++;
    scePrintf(D_00485B58);
    return;
}
