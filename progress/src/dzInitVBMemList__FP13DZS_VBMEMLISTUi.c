struct DZS_VBMEMLIST_INFO { struct DZS_VBMEMLIST *List; unsigned int Num; unsigned int UseNum; unsigned int UseNumMax; unsigned int UseNumMaxTemp; };
extern struct DZS_VBMEMLIST_INFO * volatile D_004B335C;
extern struct DZS_VBMEMLIST_INFO D_01BF0C00;
void *memset(void *, int, unsigned int);
void dzInitVBMemList__FP13DZS_VBMEMLISTUi(struct DZS_VBMEMLIST *list, unsigned int num) {
    struct DZS_VBMEMLIST_INFO *p;
    struct DZS_VBMEMLIST_INFO *q;
    D_004B335C = &D_01BF0C00;
    p = D_004B335C;
    memset(p, 0, 0x14);
    p->List = list;
    p->Num = num;
    q = D_004B335C;
    memset(q->List, 0, q->Num * 0x10);
}
