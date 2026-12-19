extern int strlen(const char *);
extern void SKG_GenerateKey(s32, s32, void *, void *, void *);
extern void ADXPD_SetDly(s32, void *, void *);
extern void ADXPD_SetExtPrm(s32, s16, s16, s16);

extern u16 D_0041C988[16];

void ADXB_SetDefExtString(char *s) {
    s32 len = strlen(s);
    SKG_GenerateKey((s32)s, len, &D_0041C988[0], &D_0041C988[1], &D_0041C988[2]);
    return;
}

void ADXB_SetExtString(s8 *h, char *s) {
    u16 k0, k1, k2;
    SKG_GenerateKey((s32)s, strlen(s), &k0, &k1, &k2);
    *(u16 *)(h + 0x9C) = k0;
    *(u16 *)(h + 0xA0) = k2;
    *(u16 *)(h + 0x9E) = k1;
}

void ADXB_RestoreSnapshot(s8 *p) {
    ADXPD_SetDly(*(s32 *)(p + 8), p + 0xA8, p + 0xAC);
    ADXPD_SetExtPrm(*(s32 *)(p + 8), *(s16 *)(p + 0xA2), *(s16 *)(p + 0xA4), *(s16 *)(p + 0xA6));
    return;
}

void ADXB_EntryData(s8 *p, s32 a, s32 b) {
    if (*(s16 *)(p + 0x98) != 0) {
        *(s32 *)(p + 0x48) = a;
        *(s32 *)(p + 0x94) = 0;
        *(s32 *)(p + 0x74) = 0;
        *(s32 *)(p + 0x90) = 0;
        *(s32 *)(p + 0x4C) = b / ((*(s8 *)(p + 0xD) / 8) * *(s8 *)(p + 0xE));
        return;
    }
    *(s32 *)(p + 0x48) = a;
    *(s32 *)(p + 0x74) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x4C) = b / *(s8 *)(p + 0xF);
}
