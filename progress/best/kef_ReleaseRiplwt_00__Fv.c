extern "C" {
extern int D_004B32D8;
extern int D_004B386C;
void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);

void kef_InitRiplwt_00__Fv(void) {
    char *p = (char *)D_004B386C;
    int i = 0;
    do {
        *(s8 *)(p + 0x00) = 0;
        *(s32 *)(p + 0x04) = 0;
        *(s8 *)(p + 0x02) = 0;
        *(s8 *)(p + 0xD0) = 0;
        *(s32 *)(p + 0xD4) = 0;
        *(s8 *)(p + 0xD2) = 0;
        p += 0x1A0;
        *(s8 *)(p + 0x00) = 0;
        *(s32 *)(p + 0x04) = 0;
        *(s8 *)(p + 0x02) = 0;
        *(s8 *)(p + 0xD0) = 0;
        *(s32 *)(p + 0xD4) = 0;
        *(s8 *)(p + 0xD2) = 0;
        p += 0x1A0;
        *(s8 *)(p + 0x00) = 0;
        *(s32 *)(p + 0x04) = 0;
        *(s8 *)(p + 0x02) = 0;
        *(s8 *)(p + 0xD0) = 0;
        *(s32 *)(p + 0xD4) = 0;
        *(s8 *)(p + 0xD2) = 0;
        p += 0x1A0;
        *(s8 *)(p + 0x00) = 0;
        *(s32 *)(p + 0x04) = 0;
        *(s8 *)(p + 0x02) = 0;
        *(s8 *)(p + 0xD0) = 0;
        *(s32 *)(p + 0xD4) = 0;
        *(s8 *)(p + 0xD2) = 0;
        i += 8;
    } while (i < 0x40);
}

void kef_RegistRiplwt_00__Fv(void) {
    D_004B386C = (int)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi((void *)D_004B32D8, 0x3400);
}

void kef_ReleaseRiplwt_00__Fv(void) {
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void *)D_004B32D8, (void *)D_004B386C);
}
}
