extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int);
extern int sceSifBindRpc(void *, int, int);
extern char D_00415B58[16];
extern char D_00776580[0x40];
extern char D_007765C0[16];
extern char D_00776600[16];

int sceSifAllocIopHeap(int size) {
    int active = *(int *)D_00415B58;
    if (active < 0) return 0;
    *(int *)D_00776600 = size;
    if (sceSifCallRpc(D_00776580, 1, 0, D_00776600, 4, D_007765C0, 4, 0) >= 0)
        return *(int *)D_007765C0;
    return 0;
}
int sceSifInitIopHeap(void) {
    for (;;) {
        if (sceSifBindRpc(D_00776580, (int)0x80000003, 0) < 0) return -1;
        if (*(int *)(D_00776580 + 0x24) != 0) {
            *(int *)D_00415B58 = 0;
            return 0;
        }
        volatile int i = 0x100000;
        do { --i; } while (i != -1);
    }
}
