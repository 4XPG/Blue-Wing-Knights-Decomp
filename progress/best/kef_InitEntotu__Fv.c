struct _k_entotu_;
struct DZS_VECTOR;
struct DZS_MEMORY_MANAGER;

struct _k_entotu_ *D_004B371C;
struct DZS_MEMORY_MANAGER *D_004B32D8;

extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *mm, void *p);
extern "C" void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(struct DZS_MEMORY_MANAGER *mm, unsigned int size);
extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *dst, struct DZS_VECTOR *src);

extern "C" void kef_ReleaseEntotu__Fv(void)
{
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B371C);
}

extern "C" void kef_RegistEntotu__Fv(void)
{
    D_004B371C = (struct _k_entotu_ *)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x2400);
}

extern "C" void kef_InitEntotu__Fv(void)
{
    struct _k_entotu_ *p;
    int i;

    p = D_004B371C;
    for (i = 0; i < 0x40; i++) {
        p->use_f = 0;
        p++;
    }
}

extern "C" void kef_EntryEntotu__FP10DZS_VECTORf(struct DZS_VECTOR *pos, float size)
{
    struct _k_entotu_ *p;
    int i;

    p = D_004B371C;
    for (i = 0; i < 0x40; i++) {
        if (p->use_f == 0)
            break;
        p++;
    }
    if (i == 0x40)
        p = (struct _k_entotu_ *)NULL;
    if (p != NULL) {
        p->use_f = 1;
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&p->pos, pos);
        p->size = size;
        p->time = 0;
    }
}
