extern int sceSifBindRpc(int *, int, int);
extern int D_00415B58;
int sceSifInitIopHeap(void) {
    int result;
    do {
        result = sceSifBindRpc((int *)0x776580, 0x80000003, 0);
        if (result < 0) return -1;
    } while (*(int *)0x7765A4 == 0);
    *(int *)0x415B58 = 0;
    return 0;
}
int SJRBF_GetNumData(void *arg0, int arg1) {
    int (*callback)(int, int);
    if (arg1 == 1) return *(int *)((char *)arg0 + 0xC);
    if (arg1 == 0) return *(int *)((char *)arg0 + 0x10);
    callback = *(int (**)(int, int))((char *)arg0 + 0x38);
    if (callback) callback(*(int *)((char *)arg0 + 0x3C), -3);
    return 0;
}
void SJUNI_Reset(void *arg0) {
    int n = *(int *)((char *)arg0 + 0x10) - 1;
    int *first = *(int **)((char *)arg0 + 0xC);
    *(int **)((char *)arg0 + 0x14) = first;
    int i = 0;
    int *p = first;
    while (i < n) {
        p[3] = 0;
        i++;
        int *q = (int *)((char *)p + 0x10);
        p[2] = 0;
        p[0] = (int)q;
        p = q;
    }
    int *last = (int *)((char *)first + i * 16);
    last[3] = 0;
    last[0] = 0;
    last[2] = 0;
    int *tail = (int *)((char *)arg0 + 0x24);
    for (i = 3; i >= 0; --i) tail[-i] = 0;
}
int SJUNI_GetNumData(void *arg0, unsigned int arg1) {
    int (*callback)(int, int);
    if (arg1 >= 4) {
        callback = *(int (**)(int, int))((char *)arg0 + 0x28);
        if (callback) callback(*(int *)((char *)arg0 + 0x2C), -3);
        return 0;
    }
    int *node = *(int **)((char *)arg0 + 0x18 + arg1 * 4);
    int sum = 0;
    while (node) {
        sum += node[3];
        node = (int *)node[0];
    }
    return sum;
}
