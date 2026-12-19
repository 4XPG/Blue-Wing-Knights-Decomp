extern "C" {
extern void *D_004B32D8;
extern void *D_004B3734;
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *mgr, void *p);
extern void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *mgr, unsigned int size);

void kef_ReleaseGatherPt__Fv(void)
{
    return dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B3734);
}

void kef_RegistGatherPt__Fv(void)
{
    D_004B3734 = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x7BC0);
}
}
