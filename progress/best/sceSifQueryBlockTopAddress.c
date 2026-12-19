extern int memset(void *, int, unsigned int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern int D_00415B60;
extern int D_00415B58;
extern int D_776968;
extern int D_776580;
extern int D_7765C0;
extern int D_776600;

int sceSifLoadFileReset(void) {
    D_00415B60 = -1;
    memset(&D_776968, 0, 4);
    return 0;
}

int sceSifQueryBlockSize(int arg0) {
    if (D_00415B58 < 0) return 0;
    D_776600 = arg0;
    if (sceSifCallRpc(&D_776580, 9, 0, &D_776600, 4, &D_7765C0, 4, 0, 0) >= 0)
        return D_7765C0;
    return -1;
}

int sceSifQueryBlockTopAddress(int arg0) {
    if (D_00415B58 < 0) return 0;
    D_776600 = arg0;
    if (sceSifCallRpc(&D_776580, 8, 0, &D_776600, 4, &D_7765C0, 4, 0, 0) >= 0)
        return D_7765C0;
    return -1;
}

int sceSifQueryTotalFreeMemSize(void) {
    if (D_00415B58 < 0) return 0;
    if (sceSifCallRpc(&D_776580, 7, 0, 0, 0, &D_7765C0, 4, 0, 0) >= 0)
        return D_7765C0;
    return -1;
}
