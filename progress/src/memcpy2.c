extern void memcpy2(s16 *dst, s16 *src, s32 n);

void memcpy2(u16 *dst, u16 *src, s32 n) {
    if (n > 0) {
        do {
            *dst = *src;
            src++;
            n--;
            dst++;
        } while (n > 0);
    }
}

void ADXB_CopyExtraBufMono(s16 *buf, s32 off, s32 unused, s32 n) {
    memcpy2(buf, buf + off, n);
    return;
}

void ADXB_CopyExtraBufSte(s16 *buf, s32 a, s32 b, s32 n) {
    memcpy2(buf, buf + a, n);
    memcpy2(buf + b, buf + b + a, n);
}

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, u16 *out) {
    u16 h, h2;
    s16 v;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    v = (s16)(((*(u16 *)((char *)p + 2) << 8) & 0xffffff00) | *(u8 *)((char *)p + 3));
    if (v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & 0xffffff00));
    return 0;
}
