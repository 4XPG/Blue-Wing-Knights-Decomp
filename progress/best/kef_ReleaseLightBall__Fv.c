struct K_LIGHTBALL { unsigned int f0; unsigned int f4; unsigned int f8; unsigned int fC; unsigned char pad1[0x90]; unsigned int fA0; unsigned int fA4; unsigned int fA8; unsigned int fAC; unsigned char pad2[0x90]; };
extern struct DZS_MEMORY_MANAGER *D_004B32D8;
extern void *D_004B37F4;
extern "C" void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(struct DZS_MEMORY_MANAGER *, unsigned int);
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *, void *);
void kef_InitLightBall(void) {
    struct K_LIGHTBALL *p;
    int i;
    p = (struct K_LIGHTBALL *)D_004B37F4;
    for (i = 0; i < 0x5C; i++) {
        p->f0 = 0;
        p->fC = 0;
        p->fA0 = 0;
        p->fAC = 0;
        p++;
    }
}
void kef_RegistLightBall(void) { D_004B37F4 = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0x3E80); }
void kef_ReleaseLightBall(void) { dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B37F4); }
