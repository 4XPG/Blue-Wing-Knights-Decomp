extern "C" {
extern void SJRMT_Destroy(s32 arg);
extern void SJX_Destroy(s32 arg);
extern void sceSifFreeIopHeap(s32 arg);
extern s32 D_00432EC0;
extern s32 D_00432ECC;
extern s8 D_00432ED4;
extern char D_00432F08;
void ps2rna_finish_psj(void) {
    s32 i;
    char *p;
    i = 0;
    if (D_00432EC0 > 0) {
        p = &D_00432F08;
        do {
            if (*(s32 *)(p + 4) != 0) {
                SJRMT_Destroy(*(s32 *)(p + 4));
            }
            if (*(s32 *)(p + 8) != 0) {
                void **obj = *(void ***)(p + 8);
                ((void (**)(void *))*obj)[3](obj);
            }
            if (*(s32 *)(p + 0xC) != 0) {
                SJX_Destroy(*(s32 *)(p + 0xC));
            }
            __builtin_memset(p, 0, 0x18);
            p += 0x18;
            i += 1;
        } while (i < D_00432EC0);
    }
    if (D_00432ED4 == 1) {
        sceSifFreeIopHeap(D_00432ECC);
        D_00432ECC = 0;
        D_00432ED4 = 0;
    }
}
}
