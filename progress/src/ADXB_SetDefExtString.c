extern int strlen(const char *);
extern void SKG_GenerateKey(s32, s32, void *, void *, void *);

extern u16 D_0041C988[8];
extern u16 D_0041C98A[8];
extern u16 D_0041C98C[8];

void ADXB_SetDefExtString(char *s) {
    s32 len = strlen(s);
    SKG_GenerateKey((s32)s, len, &D_0041C988[0], &D_0041C98A[0], &D_0041C98C[0]);
    return;
}

void ADXB_SetExtString(s8 *h, char *s) {
    u16 k0, k1, k2;
    SKG_GenerateKey((s32)s, strlen(s), &k0, &k1, &k2);
    *(u16 *)(h + 0x9C) = k0;
    *(u16 *)(h + 0x9E) = k1;
    *(u16 *)(h + 0xA0) = k2;
}
