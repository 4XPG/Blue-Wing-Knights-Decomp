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
    last[3] = 0; last[0] = 0; last[2] = 0;
    int *tail = (int *)((char *)arg0 + 0x24);
    for (i = 3; i >= 0; --i) tail[-i] = 0;
}
extern int SJUNI_UnknownCallback(int, int, void *);
int SJUNI_IsGetChunk(void *arg0, unsigned int index, int limit, int *out) {
    *out = 0;
    if (index >= 4) {
        int cb = *(int *)((char *)arg0 + 0x28);
        if (cb) ((int (*)(int,int,void *))cb)(*(int *)((char *)arg0 + 0x2C), -3, arg0);
        return 0;
    }
    int node = *(int *)((char *)arg0 + 0x18 + index * 4);
    if (!node) return 0;
    int value = *(int *)(node + 0xC);
    *out = value;
    if (*(signed char *)((char *)arg0 + 5) == 1) return value <= limit;
    return value == limit;
}
int SJUNI_GetNumChunk(void *arg0, int index) {
    int node = *(int *)((char *)arg0 + 0x18 + index * 4);
    int count = 0;
    while (node) { node = *(int *)node; count++; }
    return count;
}
int SJUNI_GetNumChainPool(void *arg0) {
    int node = *(int *)((char *)arg0 + 0x14);
    int count = 0;
    while (node) { node = *(int *)node; count++; }
    return count;
}
