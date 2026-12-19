extern "C" int GraphStream_GetLastSendID__Fv(void);
extern "C" void graphPalette_NotifyImageChanged__FUi(unsigned int);
extern "C" void graphTexture_NotifyImageChanged__FUi(unsigned int);

extern "C" void GraphSurface_NotifyResetRenderSurface__FUi(unsigned int h) {
    char *p = *(char **)((char *)*(s32 **)0x4F2658 + (h & 0xFFFF) * 12 + 8);
    *(s32 *)(p + 0x54) = GraphStream_GetLastSendID__Fv();
    *(s32 *)(p + 0x10) &= ~0x100;
    u32 id = *(u32 *)(p + 0x58);
    if (id == 0) return;
    if (*(u32 *)(p + 0x18) == 3) graphPalette_NotifyImageChanged__FUi(id);
    else graphTexture_NotifyImageChanged__FUi(id);
}
