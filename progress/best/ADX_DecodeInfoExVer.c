extern int ADX_DecodeSteFloatAsSte(u8 *, u32, void *, void *, void *, void *, s32, s32);
extern int ADX_DecodeSteFloatAsMono(u8 *, u32, void *, void *, void *, void *, s32, s32);
extern s32 D_0041D7E0;

int ADX_DecodeSteFloat(u8 *a0, u32 a1, void *a2, void *a3, void *a4, void *a5, s16 a6, s16 a7) {
    if (D_0041D7E0 != 0) return ADX_DecodeSteFloatAsMono(a0, a1, a2, a3, a4, a5, a6, a7);
    return ADX_DecodeSteFloatAsSte(a0, a1, a2, a3, a4, a5, a6, a7);
}

s32 ADX_CalcHdrInfoLen(s32 a, s32 b, s32 c, u32 d) {
    s32 x = c + d, y = c + d;
    if (a != 0) { y += b; return (((y + 0x39) / d) * d) - c; }
    x += b; return (((x + 0x21) / d) * d) - c;
}

s32 ADX_DecodeFooter(void *p, s32 len, s16 *out) {
    u16 h;
    if (len < 0x10) return -1;
    h = *(u16 *)p;
    if ((((h >> 8) | (h << 8)) & 0xFFFF) != 0x8001) return -2;
    *out = ((*(u16 *)((char *)p + 2) << 8) & ~0xFF) | *(u8 *)((char *)p + 3) + 4;
    return 0;
}

s32 ADX_DecodeInfoExVer(void *p, s32 len, u8 *a, u8 *b) {
    u16 h;
    s16 v;
    if (len < 0x14) return -1;
    h = *(u16 *)p;
    if ((((h >> 8) | (h << 8)) & 0xFFFF) != 0x8000) return -2;
    v = ((*(u16 *)((char *)p + 2) << 8) & ~0xFF) | *(u8 *)((char *)p + 3);
    if (v < 0x10) return -1;
    *a = *(u8 *)((char *)p + 0x12);
    *b = *(u8 *)((char *)p + 0x13);
    return 0;
}
