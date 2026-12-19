extern int sceSifCallRpc(int *, int, int, int *, int, int *, int, int, int);
extern int D_00415B58;
int sceSifAllocIopHeap(int size) {
    if (D_00415B58 < 0) return 0;
    *(int *)0x776600 = size;
    int r = sceSifCallRpc((int *)0x776580, 1, 0, (int *)0x776600, 4, (int *)0x7765C0, 4, 0, 0);
    if (r >= 0) return *(int *)0x7765C0;
    return 0;
}
extern int sceSifBindRpc(int *, int, int);
int sceSifInitIopHeap(void) {
    int result;
    do {
        result = sceSifBindRpc((int *)0x776580, 0x80000003, 0);
        if (result < 0) return -1;
    } while (*(int *)0x7765A4 == 0);
    *(int *)0x415B58 = 0;
    return 0;
}
