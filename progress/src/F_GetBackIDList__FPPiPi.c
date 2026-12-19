#ifdef __cplusplus
extern "C" {
#endif
extern s32 D_004B3D64;
extern void *D_004B32D8;
extern int D_01EBD590[];
extern void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

void F_GetBackIDList__FPPiPi(int **id, int *num) {
    *num = D_004B3D64;
    *id = (int *)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, D_004B3D64 * 4);
    memcpy(*id, D_01EBD590, D_004B3D64 * 4);
}
#ifdef __cplusplus
}
#endif
