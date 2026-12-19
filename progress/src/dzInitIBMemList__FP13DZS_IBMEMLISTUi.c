extern "C" void *memset(void *, int, unsigned int);
extern struct DZS_MEMLIST * volatile D_004B3360;
extern struct DZS_MEMLIST D_01BF0C20;

void dzClearIBMemListUseNumMaxTemp(void) {
    D_004B3360->UseNumMaxTemp = 0;
}

int dzGetIBMemListUseNumMaxTemp(void) {
    return D_004B3360->UseNumMaxTemp;
}

int dzGetIBMemListUseNum(void) {
    return D_004B3360->UseNum;
}

void dzInitIBMemList(struct DZS_IBMEMLIST *list, unsigned int num) {
    struct DZS_MEMLIST *p;
    struct DZS_MEMLIST *q;
    D_004B3360 = &D_01BF0C20;
    p = D_004B3360;
    memset(p, 0, 0x14);
    p->pMemList = list;
    p->Num = num;
    q = D_004B3360;
    memset(q->pMemList, 0, q->Num * 0x10);
}
