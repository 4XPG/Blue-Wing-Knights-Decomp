/* shared declarations */
extern int memset(void *, int, unsigned int);
extern s32 D_0042EEB0[16];
extern s32 D_0042EEC0[4];
extern void get_fstate(void *, s32, s32, s32);
void htci_get_finf(s32 arg0, s32 *arg1);

/* htci_init_flist */
void htci_init_flist(void) {
    memset(D_0042EEB0, 0, 0x10);
    return;
}

/* htci_get_finf */
void htci_get_finf(s32 arg0, s32 *arg1) {
    arg1[0] = 0;
    arg1[1] = 0;
    if (D_0042EEB0[0] != 0) {
        get_fstate(arg1, arg0, D_0042EEB0[0], D_0042EEB0[1]);
    }
}

/* htCiIsExistFcache */
s32 htCiIsExistFcache(void) {
    s32 finf[2];
    htci_get_finf(0, finf);
    return finf[1] != 0;
}

/* htCiSetOpenMode */
void htCiSetOpenMode(s32 mode) {
    if (mode == 1) D_0042EEC0[0] = mode;
    else D_0042EEC0[0] = 0x8001;
}
