extern "C" {
extern void *volatile D_004B32D8;
extern void *volatile D_004B372C;
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);

void kef_RegistDamage_00__Fv(void) {
    D_004B372C = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x6800U);
}

void kef_ReleaseDamage_00__Fv(void) {
    return dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B372C);
}
}
