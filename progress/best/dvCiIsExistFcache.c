extern int memset(void *, int, unsigned int);
extern int strcmp(char *, char *);
extern int scePrintf(char *, ...);
extern int get_fp_from_fname(s32 *, char *, int, int);
extern int D_0042E8F0[8];
extern int D_0042E908[4];
extern char D_00485F60[16];
extern char D_00485F68[32];

void dvci_init_flist(void) {
    memset(D_0042E8F0, 0, 0x10);
    return;
}

s32 dvci_get_fstate(char *arg0, s32 *arg1) {
    if (strcmp(D_00485F60, arg0) == 0) {
        arg1[0] = 0;
        arg1[1] = -1;
        if (D_0042E908[0] == 2) {
            return 1;
        }
        scePrintf(D_00485F68, 0x2E);
        return 1;
    }
    arg1[0] = 0;
    arg1[1] = 0;
    if (D_0042E8F0[0] != 0) {
        get_fp_from_fname(arg1, arg0, D_0042E8F0[0], D_0042E8F0[1]);
    }
    return 0;
}

extern s32 dvci_get_fstate(char *, s32 *);
s32 dvCiIsExistFcache(s32 arg0) {
    s32 fstate[12];
    dvci_get_fstate((char *)arg0, fstate);
    return fstate[0] != 0;
}

void dvCiSetRdMode(s8 arg0, s8 arg1, s8 arg2, s32 arg3) {
    extern s32 D_0042E904[4];
    extern s8 D_0042E900[16];
    D_0042E904[0] = arg3;
    D_0042E900[2] = arg2;
    D_0042E900[0] = arg0;
    D_0042E900[1] = arg1;
}
