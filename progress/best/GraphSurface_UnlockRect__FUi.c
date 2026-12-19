extern "C" void SyncDCache(void *, void *);
extern "C" void graphPalette_NotifyImageChanged__FUi(unsigned int);
extern "C" void graphTexture_NotifyImageChanged__FUi(unsigned int);

extern "C" void GraphSurface_UnlockRect__FUi(unsigned int h) {
    s32 idx = h & 0xFFFF;
    s32 *base = *(s32 **)0x4F2658;
    char *p = *(char **)((char *)base + idx * 12 + 8);
    if ((*(s32 *)(p + 0x10) & 1) == 0) {
        return;
    }
    s32 size = *(s32 *)(p + 0x40);
    SyncDCache((void *)size, (void *)(size + (*(s32 *)(p + 0x3C) << 4)));
    s32 id = *(s32 *)(p + 0x58);
    if (id != 0) {
        if (*(s32 *)(p + 0x18) == 3) {
            graphPalette_NotifyImageChanged__FUi(id);
        } else {
            graphTexture_NotifyImageChanged__FUi(id);
        }
    }
    *(s32 *)(p + 0x10) &= ~1;
}
