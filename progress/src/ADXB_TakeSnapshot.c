extern void ADXPD_GetDly(s32, void *, void *);
extern void ADXPD_GetExtPrm(s32, void *, void *, void *);

void ADXB_TakeSnapshot(s8 *p) {
    ADXPD_GetDly(*(s32 *)(p + 8), p + 0xA8, p + 0xAC);
    ADXPD_GetExtPrm(*(s32 *)(p + 8), p + 0xA2, p + 0xA4, p + 0xA6);
    return;
}

s32 ADXB_GetOutBps(s8 *p) {
    s16 t = *(s16 *)(p + 0x98);
    if (t == 0) return 0x10;
    if (t == 2) {
        s16 m = *(s16 *)(p + 0x9A);
        if (m == t) return 4;
        return (m ^ 1) ? 0x10 : 8;
    }
    if (t == 1) {
        s16 m = *(s16 *)(p + 0x9A);
        return (m ^ 2) ? 0x10 : 4;
    }
    return 0x10;
}

void adxb_DefAddWr(s8 *p, s32 x, s32 n) {
    *(s32 *)(p + 0x8C) = *(s32 *)(p + 0x8C) + n;
    *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + n;
}
