extern void memcpy2(s16 *dst, s16 *src, s32 n);

void ADXB_CopyExtraBufSte(s16 *buf, s32 a, s32 b, s32 n) {
    memcpy2(buf, buf + a, n);
    memcpy2(buf + b, buf + (b + a), n);
    return;
}

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, u16 *out) {
    u16 h, h1, h2;
    s16 v;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    h1 = *(u16 *)((char *)p + 2);
    v = (s16)(((h1 << 8) & ~0xFF) | *(u8 *)((char *)p + 3));
    if (v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & ~0xFF));
    return 0;
}
