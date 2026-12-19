extern void *kef_EntryBurner(float (*)[17], float);
extern void kef_DestroyBurner(struct _k_burner_ *);

extern "C" void _m12DemoSpecialBurner__FP17world_object_info(struct world_object_info *pInfo) {
    unsigned char *p = (unsigned char *)pInfo;
    if (p[0x1F5] == 1) {
        if (*(void **)(p + 0x238) == 0) {
            *(void **)(p + 0x238) = kef_EntryBurner((float (*)[17])(p + 0x10), 120.0f);
        }
    } else if (*(void **)(p + 0x238) != 0) {
        kef_DestroyBurner(*(struct _k_burner_ **)(p + 0x238));
        *(void **)(p + 0x238) = 0;
    }
}
