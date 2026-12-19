extern "C" s32 D_004B29F4;
extern "C" void Release__16DZS_VERTEXBUFFERFv(void *);

extern "C" void kvb_ClippingPar__Fi(s32 arg0)
{
    *(s32 *)0x004B3B50 = arg0;
}

extern "C" s32 *_k_Get_clip_data_renew__Fv(void)
{
    return &D_004B29F4;
}

extern "C" void kvb_CliperDist__Ff(f32 f)
{
    f32 v = f;
    if (f == 0.0f)
        v = *(f32 *)0x01E5C84C;
    if (f != *(f32 *)0x004B3B48) {
        *(f32 *)0x004B3B48 = v;
        D_004B29F4 = 1;
    }
}

extern "C" void kvb_Cliper__Fi(s32 arg0)
{
    if (arg0 != 0) {
        *(s32 *)0x004B3B4C = 1;
        return;
    }
    *(s32 *)0x004B3B4C = 0;
}

extern "C" void kdzSetVertexData2f__Fiff(s32 type, f32 u, f32 v)
{
    if (type == 8) {
        *(f32 *)0x004B3B88 = u;
        *(f32 *)0x004B3B8C = v;
    }
}

extern "C" void _k_ReleaseVertexBuffer__Fv(void)
{
    Release__16DZS_VERTEXBUFFERFv(*(void **)0x01E54740);
    Release__16DZS_VERTEXBUFFERFv(*(void **)0x01E54744);
    Release__16DZS_VERTEXBUFFERFv(*(void **)0x01E54748);
}
