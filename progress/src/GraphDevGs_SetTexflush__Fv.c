u32 D_004B31B4;

extern "C" void GraphDevGs_SetDispFrame__FiUiUiUi(s32 id, u32 uFBP, u32 uFBW, u32 uPSM)
{
    u8 *p = (u8 *)(D_004B31B4 + ((id & 1) * 0x28));
    *(u16 *)(p + 0x10) = (u16)((*(u16 *)(p + 0x10) & ~0x1FF) | (uFBP & 0x1FF));
    *(u8 *)(p + 0x11) = (u8)((*(u8 *)(p + 0x11) & ~0x7E) | ((uFBW & 0x3F) << 1));
    *(u32 *)(p + 0x10) = (*(u32 *)(p + 0x10) & 0xFFF07FFF) | ((uPSM & 0x1F) << 15);
}

extern "C" void GraphDevGs_SetTexflush__Fv(void)
{
    *(u8 *)(D_004B31B4 + 0x4C4) = 1;
}

extern "C" void GraphDevGs_SetClutflush__Fv(void)
{
    *(u8 *)(D_004B31B4 + 0x4C4) = 1;
    *(u32 *)(D_004B31B4 + 0x4CC) |= 0x100;
    *(u32 *)(D_004B31B4 + 0x4D0) |= 0x100;
}

extern "C" void GraphDevGs_GetRegFOGCOL__FP11sceGsFogcol(s64 *pGsFogcol)
{
    *pGsFogcol = *(s64 *)(D_004B31B4 + 0x370);
}
