extern "C" {
extern void *D_004B32D8;
extern void *D_004B3734;
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *mgr, void *p);
extern void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *mgr, unsigned int size);

void kef_ReleaseGatherPt__Fv(void)
{
    void *mgr = D_004B32D8;
    void *p = D_004B3734;
    return dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(mgr, p);
}

void kef_RegistGatherPt__Fv(void)
{
    void *mgr = D_004B32D8;
    void *p;
    p = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(mgr, 0x7BC0);
    D_004B3734 = p;
}

void kef_InitGatherPt__Fv(void)
{
    int i;
    unsigned char *p = (unsigned char *)D_004B3734;

    for (i = 0; i < 0x52; i += 8) {
        *p = 0; *(p + 0x160) = 0; p += 0x2C0;
        *p = 0; *(p + 0x160) = 0; p += 0x2C0;
        *p = 0; *(p + 0x160) = 0; p += 0x2C0;
        *p = 0; *(p + 0x160) = 0; p += 0x2C0;
    }
    *p = 0; *(p + 0x160) = 0;
}
}
