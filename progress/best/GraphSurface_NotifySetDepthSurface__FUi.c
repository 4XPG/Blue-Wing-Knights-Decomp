extern "C" void GraphDevGs_GetRegZBUF__FP9sceGsZbuf(void *);
extern "C" void GraphDevGs_SetRegZBUF__FPC9sceGsZbuf(const void *);
extern "C" void GraphDevGs_GetRegFRAME__FP10sceGsFrame(void *);
extern "C" void GraphDevGs_SetRegFRAME__FPC10sceGsFrame(const void *);

extern "C" void GraphSurface_NotifySetDepthSurface__FUi(unsigned int h) {
    s32 *p = (s32 *)((char *)*(s32 **)0x4F2658 + (h & 0xFFFF) * 12 + 8);
    p[0x54/4] = 0x10000;
    p[0x10/4] |= 0x200;
    char zbuf[8];
    GraphDevGs_GetRegZBUF__FP9sceGsZbuf(zbuf);
    u16 a = *(u16 *)(zbuf + 0);
    u8 b = *(u8 *)(zbuf + 3);
    *(u16 *)(zbuf + 0) = (a & ~0x200) | ((p[0x44/4] >> 5) & 0x1FF);
    *(u8 *)(zbuf + 3) = (b & ~0x10) | (p[0x4C/4] & 0xF);
    GraphDevGs_SetRegZBUF__FPC9sceGsZbuf(zbuf);
}

extern "C" void GraphSurface_NotifySetRenderSurface__FUi(unsigned int h) {
    s32 *p = (s32 *)((char *)*(s32 **)0x4F2658 + (h & 0xFFFF) * 12 + 8);
    p[0x54/4] = 0x10000;
    p[0x10/4] |= 0x100;
    char frame[8];
    GraphDevGs_GetRegFRAME__FP10sceGsFrame(frame);
    u16 a = *(u16 *)(frame + 0);
    u8 b = *(u8 *)(frame + 2);
    u8 c = *(u8 *)(frame + 3);
    *(u16 *)(frame + 0) = (a & ~0x200) | ((p[0x44/4] >> 5) & 0x1FF);
    *(u8 *)(frame + 2) = (b & ~0x40) | (p[0x48/4] & 0x3F);
    *(u8 *)(frame + 3) = (c & ~0x40) | (p[0x4C/4] & 0x3F);
    GraphDevGs_SetRegFRAME__FPC10sceGsFrame(frame);
}
