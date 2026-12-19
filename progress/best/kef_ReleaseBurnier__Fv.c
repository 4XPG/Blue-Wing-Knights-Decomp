#ifdef __cplusplus
extern "C" {
#endif

void *D_004B32D8;
void *D_004B36DC;

void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *manager, void *ptr);

void kef_ReleaseBurnier__Fv(void) {
    return dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B36DC);
}

#ifdef __cplusplus
}
#endif
