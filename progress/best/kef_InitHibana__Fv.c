class __cpp_probe;

extern "C" {

void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(DZS_MEMORY_MANAGER *mgr, void *ptr);
void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(DZS_MEMORY_MANAGER *mgr, unsigned int size);

DZS_MEMORY_MANAGER *D_004B32D8;
unsigned char *D_004B3744;
int D_004B3740;

void kef_ReleaseHibana__Fv(void)
{
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B3744);
}

void kef_RegistHibana__Fv(void)
{
    D_004B3744 = (unsigned char *)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x8000);
}

void kef_MainHibana__Fv(void)
{
    unsigned char *p;
    int i;

    p = D_004B3744;
    i = 0;
    D_004B3740 = 0;
    do {
        if (p[0] != 0) {
            D_004B3740++;
            p[0xEC] = *(unsigned int *)(p + 4);
            (*(unsigned int *)(p + 4))++;
            if (*(unsigned int *)(p + 4) >= 5)
                p[0] = 0;
        }
        i++;
        p += 0x100;
    } while (i < 0x80);
}

void kef_InitHibana__Fv(void)
{
    unsigned char *p;
    int i;

    p = D_004B3744;
    for (i = 0; i < 0x80; i++)
        p[i * 0x100] = 0;
}

}
