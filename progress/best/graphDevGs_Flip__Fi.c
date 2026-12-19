extern u32 D_004B31B4;
extern u32 D_00412B50[16];
extern s64 D_00412B60;
extern u32 D_00412B70[16];
extern "C" {
void SyncDCache(void *, void *);
void sceGsSetHalfOffset(void *, s32, s32, s32);
void sceGsSetHalfOffset2(void *, s32, s32, s32);
void sceGsSwapDBuffDc(void *, s32);
s32 GraphDevVintr_GetOddEven__Fv(s32);
void GraphDma_KickGifTransN__FP1Ui(void *, u32);
}
extern "C" void graphDevGs_Flip__Fi(s32 id)
{
    s32 mode = *(u32 *)(D_004B31B4 + 0x4C0);
    if (mode == 1) {
        s64 v;
        if (!(id & 1)) {
            sceGsSetHalfOffset((void *)(D_004B31B4 + 0x60), 0x800, 0x800, 0);
            sceGsSetHalfOffset2((void *)(D_004B31B4 + 0xE0), 0x800, 0x800, 0);
            v = *(s64 *)(D_004B31B4 + 0x80);
        } else {
            sceGsSetHalfOffset((void *)(D_004B31B4 + 0x1D0), 0x800, 0x800, 1);
            sceGsSetHalfOffset2((void *)(D_004B31B4 + 0x250), 0x800, 0x800, 1);
            v = *(s64 *)(D_004B31B4 + 0x1F0);
        }
        *(s64 *)(D_004B31B4 + 0x4B8) = v;
        *(u32 *)(D_004B31B4 + 0x4CC) |= 0x800;
        *(u32 *)(D_004B31B4 + 0x4D0) |= 0x800;
        *(s64 *)(D_004B31B4 + 0x490) = *(s64 *)(D_004B31B4 + 0x4B8);
    } else if (mode == 2) {
        if (GraphDevVintr_GetOddEven__Fv(1) == 0) {
            *(s64 *)(D_004B31B4 + 0x4B0) = 2;
        } else {
            *(s64 *)(D_004B31B4 + 0x4B0) = 3;
        }
        D_00412B60 = *(s64 *)(D_004B31B4 + 0x4B0);
        SyncDCache(D_00412B50, D_00412B70);
        GraphDma_KickGifTransN__FP1Ui(D_00412B50, 2);
        *(u32 *)(D_004B31B4 + 0x4C8) |= 0x80;
        *(s64 *)(D_004B31B4 + 0x3B0) = *(s64 *)(D_004B31B4 + 0x4B0);
        *(u32 *)(D_004B31B4 + 0x4C8) &= ~0x80;
    }
    SyncDCache((void *)D_004B31B4, (void *)(D_004B31B4 + 0x330));
    sceGsSwapDBuffDc((void *)D_004B31B4, id & 1);
    *(u32 *)(D_004B31B4 + 0x4CC) |= 0x40;
    *(u32 *)(D_004B31B4 + 0x4D0) |= 0x40;
    *(u32 *)(D_004B31B4 + 0x4CC) |= 0x80;
    *(u32 *)(D_004B31B4 + 0x4D0) |= 0x80;
    *(u32 *)(D_004B31B4 + 0x4CC) &= ~8;
    *(u32 *)(D_004B31B4 + 0x4D0) &= ~8;
    *(u32 *)(D_004B31B4 + 0x4CC) &= ~0x1000;
    *(u32 *)(D_004B31B4 + 0x4D0) &= ~0x1000;
    *(u32 *)(D_004B31B4 + 0x4CC) &= ~0x800;
    *(u32 *)(D_004B31B4 + 0x4D0) &= ~0x800;
    *(u32 *)(D_004B31B4 + 0x4C8) &= ~0x40;
    *(u32 *)(D_004B31B4 + 0x4C8) &= ~1;
    *(u32 *)(D_004B31B4 + 0x4C8) &= ~4;
}
