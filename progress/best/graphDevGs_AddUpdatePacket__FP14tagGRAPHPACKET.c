extern u32 D_004B31B4;
extern u32 D_004B31B8;
extern u32 D_00412B20;
extern "C" {
void *GraphPacket_OpenCntGsdata__FP14tagGRAPHPACKET(void *);
void GraphPacket_CloseCntGsdata__FP14tagGRAPHPACKET(void *);
void *GraphPacket_ReserveCntdata__FP14tagGRAPHPACKETi(void *, s32);
void GraphPacket_UnreserveCntdata__FP14tagGRAPHPACKETi(void *, s32);
void GraphPacket_AppendCntdata__FP14tagGRAPHPACKETPC1i(void *, void *, s32);
s32 graphDevGs_prepareUpdateCtxGifdata__FP1iUi(void *, s32);
}
typedef int __attribute__((mode(TI))) my128;
extern "C" void graphDevGs_AddUpdatePacket__FP14tagGRAPHPACKET(void *pPacket)
{
    if (*(u8 *)(D_004B31B4 + 0x4C4)) {
        void *ctx = GraphPacket_OpenCntGsdata__FP14tagGRAPHPACKET(pPacket);
        GraphPacket_AppendCntdata__FP14tagGRAPHPACKETPC1i(pPacket, &D_00412B20, 2);
        GraphPacket_CloseCntGsdata__FP14tagGRAPHPACKET(pPacket);
        *(u8 *)(D_004B31B4 + 0x4C4) = 0;
    }
    u32 id = *(u32 *)(D_004B31B4 + 0x4D4);
    if (*(u32 *)(D_004B31B4 + 0x4CC + id * 4)) {
        u32 flag = (id == 0);
        void *ctx = GraphPacket_OpenCntGsdata__FP14tagGRAPHPACKET(pPacket);
        *(u32 *)((u8 *)ctx + 8) = 0;
        void *r = GraphPacket_ReserveCntdata__FP14tagGRAPHPACKETi(pPacket, 0xE);
        s32 n = graphDevGs_prepareUpdateCtxGifdata__FP1iUi(r, flag);
        GraphPacket_UnreserveCntdata__FP14tagGRAPHPACKETi(pPacket, 0xE - n);
        GraphPacket_CloseCntGsdata__FP14tagGRAPHPACKET(pPacket);
        *(u32 *)(D_004B31B4 + 0x4CC + flag * 4) = 0;
        *(u32 *)(D_004B31B4 + 0x4D4) = flag;
    }
    u32 mask2 = *(u32 *)(D_004B31B4 + 0x4C8);
    if (mask2) {
        void *ctx = GraphPacket_OpenCntGsdata__FP14tagGRAPHPACKET(pPacket);
        u8 *base = (u8 *)GraphPacket_ReserveCntdata__FP14tagGRAPHPACKETi(pPacket, 0xB);
        u8 *dst = base + 0x10;
        my128 *src = (my128 *)(D_004B31B4 + 0x340);
        s32 i;
        for (i = 0; i < 10; i++) {
            if (mask2 & (1 << i)) {
                *(my128 *)dst = *src;
                dst += 0x10;
            }
            src++;
        }
        s32 diff = dst - base;
        s32 count = diff >> 4;
        if (diff < 0) count = (diff + 15) >> 4;
        *(s64 *)((u8 *)ctx + 8) = (s64)(count - 1) | 0x1000000000008000LL;
        GraphPacket_UnreserveCntdata__FP14tagGRAPHPACKETi(pPacket, 0xB - count);
        GraphPacket_CloseCntGsdata__FP14tagGRAPHPACKET(pPacket);
        *(u32 *)(D_004B31B4 + 0x4C8) = 0;
    }
    *(u8 *)(D_004B31B8 + 0x301) = (u8)((*(u8 *)(D_004B31B8 + 0x301) & ~2) | ((*(u32 *)(D_004B31B4 + 0x4D4) & 1) << 1));
}
