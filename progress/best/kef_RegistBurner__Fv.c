extern "C" {
void *D_004B32D8;
void *D_004B36D4;
void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *mgr, unsigned int size);
void kef_RegistBurner__Fv(void);
}

void kef_RegistBurner__Fv(void)
{
    D_004B36D4 = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x2A00U);
}
