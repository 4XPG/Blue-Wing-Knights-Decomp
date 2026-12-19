extern u32 D_004B31B4;
extern "C" {
void SyncDCache(void *, void *);
void sceGsSwapDBuff(void *, s64);
void GraphDma_WaitGifTrans__Fv(void);
void GraphDma_KickGifTransN__FP1Ui(void *, u32);
s32 graphDevGs_prepareUpdateCtxGifdata__FP1iUi(void *, u32);
}
typedef int __attribute__((mode(TI))) my128;
extern "C" void graphDevGs_SyncAll__Fv(void)
{
    my128 buf[40];
    my128 *dst = buf + 1;
    my128 *src = (my128 *)(D_004B31B4 + 0x340);
    s32 i;
    SyncDCache((void *)D_004B31B4, (void *)(D_004B31B4 + 0x330));
    sceGsSwapDBuff((void *)D_004B31B4, 0);
    *(u32 *)(D_004B31B4 + 0x4D4) = 0;
    for (i = 0; i < 10; i++) {
        *dst++ = *src++;
    }
    s32 count = ((u8 *)dst - (u8 *)buf) >> 4;
    *(s64 *)buf = (s64)(count - 1) | 0x1000000000008000LL;
    *(u32 *)((u8 *)buf + 8) = 0xE;
    s32 n = count + graphDevGs_prepareUpdateCtxGifdata__FP1iUi((u8 *)buf + count * 0x10, 0);
    s32 n2 = n + graphDevGs_prepareUpdateCtxGifdata__FP1iUi((u8 *)buf + n * 0x10, 1);
    SyncDCache(buf, (u8 *)buf + n2 * 0x10);
    GraphDma_WaitGifTrans__Fv();
    GraphDma_KickGifTransN__FP1Ui(buf, n2);
    *(u32 *)(D_004B31B4 + 0x4C8) = 0;
    *(u32 *)(D_004B31B4 + 0x4CC) = 0;
    *(u32 *)(D_004B31B4 + 0x4D0) = 0;
    GraphDma_WaitGifTrans__Fv();
}
