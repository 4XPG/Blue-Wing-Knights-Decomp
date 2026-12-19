extern void *memset(void *, int, unsigned int);
extern s8 D_0041D7F0[0x100];
extern s32 D_0041D7E8[4];
extern s32 D_0041D7EC[4];
extern s32 D_0041D7E0[4];
s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out) {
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
extern s32 ADX_DecodeSte4AsMono(s16, s16, s32, s16, s16);
extern s32 ADX_DecodeSte4AsSte(s16, s16, s16, s16);
void ADX_DecodeSte4(s16 a, s16 b, s32 c, s16 d, s16 e) {
    if (D_0041D7E0[0] == 0) {
        ADX_DecodeSte4AsSte(a, b, d, e);
        return;
    }
    ADX_DecodeSte4AsMono(a, b, c, d, e);
}
void ADXERR_Init(void) {
    memset(D_0041D7F0, 0, 0x100);
    D_0041D7E8[0] = 0;
    D_0041D7EC[0] = 0;
}
extern s32 ADXF_GetStat(s32);
extern void ADXF_Stop(s32);
extern void adxf_CloseLdptnwHn(void);
extern s32 D_0041E268[4];
extern s32 D_0041E26C[4];
void ADXF_StopPtLd(void) {
    if ((D_0041E268[0] != 0) && (D_0041E26C[0] >= 0)) {
        if (ADXF_GetStat(D_0041E268[0]) != 1) ADXF_Stop(D_0041E268[0]);
        adxf_CloseLdptnwHn();
    }
}
