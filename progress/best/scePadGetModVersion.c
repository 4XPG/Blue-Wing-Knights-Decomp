extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int, int);
extern char D_00779240[0x80];
extern char D_00779480[0x80];
int scePadGetModVersion(void) {
    *(int *)D_00779480 = 0x12;
    if (sceSifCallRpc(D_00779240, 1, 0, D_00779480, 0x80, D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)(D_00779480 + 0xC);
    return 0;
}
int scePadSetWarningLevel(int arg0) {
    *(int *)(D_00779480 + 4) = arg0;
    *(int *)D_00779480 = 0x14;
    if (sceSifCallRpc(D_00779240, 1, 0, D_00779480, 0x80, D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)(D_00779480 + 8);
    return 0;
}
