extern "C" {
extern int D_004B38A4;
extern int D_004B389C;
extern int D_004B38A0;
extern int D_004B32D8;
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
void kef_ReleaseSeeker__Fv(void) {
    if (D_004B38A4 == 0) return;
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void *)D_004B32D8, (void *)D_004B389C);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void *)D_004B32D8, (void *)D_004B38A0);
    D_004B38A4 = 0;
}
}
