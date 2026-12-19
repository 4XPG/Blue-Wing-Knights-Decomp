extern "C" {
extern void clearRegistFileList__FP9_F_REGIST(void *);
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
}
extern void *D_004B3DD4;
extern void *D_004B32D8;
extern "C" void F_ClearRegistFileList__Fv(void) {
    if (D_004B3DD4 != 0) {
        clearRegistFileList__FP9_F_REGIST(D_004B3DD4);
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B3DD4);
        D_004B3DD4 = 0;
    }
}
