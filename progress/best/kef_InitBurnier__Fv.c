typedef struct {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3;
    s32 unk4;
    u8 pad8[0xD0 - 8];
    u8 unkD0;
    u8 padD1;
    u8 unkD2;
    u8 padD3;
    s32 unkD4;
    u8 padD8[0x1A0 - 0xD8];
} K_BURNIER_VIEW;

#ifdef __cplusplus
extern "C" {
#endif

extern void *D_004B32D8;
extern void *D_004B36DC;

extern void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *manager, unsigned int size);
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *manager, void *ptr);

void kef_RegistBurnier__Fv(void) {
    D_004B36DC = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, 0xD000);
}

void kef_ReleaseBurnier__Fv(void) {
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B36DC);
}

void kef_InitBurnier__Fv(void) {
    K_BURNIER_VIEW *kbnr = (K_BURNIER_VIEW *)D_004B36DC;
    int i;
    for (i = 0; i < 0x100; i += 8) {
        kbnr->unk0 = 0;
        kbnr->unk4 = 0;
        kbnr->unk2 = 0;
        kbnr->unkD0 = 0;
        kbnr->unkD4 = 0;
        kbnr->unkD2 = 0;
        kbnr++;
        kbnr->unk0 = 0;
        kbnr->unk4 = 0;
        kbnr->unk2 = 0;
        kbnr->unkD0 = 0;
        kbnr->unkD4 = 0;
        kbnr->unkD2 = 0;
        kbnr++;
        kbnr->unk0 = 0;
        kbnr->unk4 = 0;
        kbnr->unk2 = 0;
        kbnr->unkD0 = 0;
        kbnr->unkD4 = 0;
        kbnr->unkD2 = 0;
        kbnr++;
        kbnr->unk0 = 0;
        kbnr->unk4 = 0;
        kbnr->unk2 = 0;
        kbnr->unkD0 = 0;
        kbnr->unkD4 = 0;
        kbnr->unkD2 = 0;
        kbnr++;
    }
}

#ifdef __cplusplus
}
#endif
