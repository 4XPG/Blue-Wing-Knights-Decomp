extern "C" int GraphStream_GetLastSendID__Fv(void);
extern "C" void graphPalette_NotifyImageChanged__FUi(unsigned int);
extern "C" void graphTexture_NotifyImageChanged__FUi(unsigned int);

extern "C" void GraphSurface_NotifyResetDepthSurface__FUi(unsigned int h) {
    s32 idx = h & 0xFFFF;
    s32 *base = *(s32 **)0x4F2658;
    char *p = *(char **)((char *)base + idx * 12 + 8);
    *(s32 *)(p + 0x54) = GraphStream_GetLastSendID__Fv();
    *(s32 *)(p + 0x10) &= ~0x200;
    s32 id = *(s32 *)(p + 0x58);
    if (id != 0) {
        if (*(s32 *)(p + 0x18) == 3) {
            graphPalette_NotifyImageChanged__FUi(id);
        } else {
            graphTexture_NotifyImageChanged__FUi(id);
        }
    }
}
