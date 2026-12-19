extern "C" {
extern struct _k_fire_ *D_004B3724;
extern struct DZS_MEMORY_MANAGER *D_004B32D8;
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *, void *);
}

extern "C" void kef_ReleaseFire__Fv(void) {
    return dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B3724);
}
