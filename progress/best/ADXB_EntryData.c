extern void ADXPD_EntrySte(s32, s32, s32, s32, s32);
extern void ADXPD_EntryMono(s32, s32, s32, s32);
extern void ADXPD_Start(s32);

void ADXB_EvokeExpandSte(s8 *p, s32 n) {
    s32 *q = (s32 *)(p + 0x48);
    s32 buf = *(s32 *)(p + 8);
    ADXPD_EntrySte(buf, q[0], n * 2, q[5] + q[8] * 2, q[5] + q[8] * 2 + q[7] * 2);
    ADXPD_Start(buf);
    return;
}

void ADXB_EvokeExpandMono(s8 *p, s32 n) {
    s32 *q = (s32 *)(p + 0x48);
    s32 buf = *(s32 *)(p + 8);
    ADXPD_EntryMono(buf, q[0], n, q[5] + q[8] * 2);
    ADXPD_Start(buf);
    return;
}

void ADXB_EntryData(s8 *p, s32 a, s32 b) {
    if (*(s16 *)(p + 0x98) == 0) {
        *(s32 *)(p + 0x48) = a;
        *(s32 *)(p + 0x74) = 0;
        *(s32 *)(p + 0x94) = 0;
        *(s32 *)(p + 0x90) = 0;
        *(s32 *)(p + 0x4C) = b / *(s8 *)(p + 0xF);
    } else {
        *(s32 *)(p + 0x48) = a;
        *(s32 *)(p + 0x94) = 0;
        *(s32 *)(p + 0x74) = 0;
        *(s32 *)(p + 0x90) = 0;
        *(s32 *)(p + 0x4C) = b / ((*(s8 *)(p + 0xD) / 8) * *(s8 *)(p + 0xE));
    }
}

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, u16 *out) {
    u16 h, h1, h2;
    s32 v;
    s32 m;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    h1 = *(u16 *)((char *)p + 2);
    v = h1 << 8;
    v &= ~0xFF;
    v |= *(u8 *)((char *)p + 3);
    if ((s16)v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & ~0xFF));
    return 0;
}
