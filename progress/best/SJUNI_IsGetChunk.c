void SJUNI_Reset(void *arg0) {
    int count = *(int *)((char *)arg0 + 0x10) - 1;
    int *first = *(int **)((char *)arg0 + 0xC);
    *(int **)((char *)arg0 + 0x14) = first;
    int i = 0;
    int *p = first;
    if (count > 0) {
        do {
            p[3] = 0;
            i++;
            int *next = (int *)((char *)p + 0x10);
            p[2] = 0;
            p[0] = (int)next;
            p = next;
        } while (i < count);
    }
    p[3] = 0;
    p[0] = 0;
    p[2] = 0;
    int *tail = (int *)((char *)arg0 + 0x24);
    for (i = 3; i >= 0; --i) tail[-i] = 0;
}
struct NodeCopy { int a; int b; };
int SJUNI_IsGetChunk(void *arg0, unsigned int index, int limit, int *out) {
    *out = 0;
    if (index >= 4) {
        int cb = *(int *)((char *)arg0 + 0x28);
        if (cb) ((int (*)(int,int,void *))cb)(*(int *)((char *)arg0 + 0x2C), -3, arg0);
        return 0;
    }
    int node = *(int *)((char *)arg0 + 0x18 + index * 4);
    if (!node) return 0;
    struct NodeCopy copy = *(struct NodeCopy *)(node + 8);
    int value = copy.b;
    *out = value;
    if (*(signed char *)((char *)arg0 + 5) == 1) return value <= limit;
    return value == limit;
}
