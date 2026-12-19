extern "C" {
extern int D_004B38A4;
extern int D_004B389C;
extern int D_004B3890;
extern int D_004B32D8;
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);
void *GetPlayerACWPtr__Fv(void);
}
void kef_ReleaseSeeker(void) {
    if (D_004B38A4 != 0) {
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void*)D_004B32D8, (void*)D_004B389C);
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void*)D_004B32D8, (void*)D_004B3890);
        D_004B38A4 = 0;
    }
}
void kef_RegistSeeker(void) {
    D_004B38A4 = 0;
    if (*(unsigned char*)((char*)GetPlayerACWPtr__Fv() + 0x1A8) == 0x9F) {
        D_004B389C = (int)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi((void*)D_004B32D8, 0x1C);
        D_004B3890 = (int)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi((void*)D_004B32D8, 0x4400);
        D_004B38A4 = 1;
    }
}
