extern void *memset(void *, int, unsigned int);
extern s8 D_0041D7F0[0x100];
extern s32 D_0041D7E8[4];
extern s32 D_0041D7EC[4];
extern s32 D_0041D7E0[4];
extern int ADX_DecodeSte4AsMono(s16,s16,s16,s16,s32,s16,s16);
extern int ADX_DecodeSte4AsSte(s16,s16,s16,s16,s32,s16,s16);
int ADX_DecodeSte4(s16 a,s16 b,s16 c,s16 d,s32 e,s16 f,s16 g) {
    if (D_0041D7E0[0] == 0) return ADX_DecodeSte4AsSte(a,b,c,d,e,f,g);
    return ADX_DecodeSte4AsMono(a,b,c,d,e,f,g);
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
    s32 p = D_0041E268[0];
    if (p == 0) return;
    if (D_0041E26C[0] < 0) return;
    if (ADXF_GetStat(p) == 1) {
        adxf_CloseLdptnwHn();
        return;
    }
    ADXF_Stop(p);
    adxf_CloseLdptnwHn();
}
extern s32 *D_0041DD38[];
s32 ADXF_GetPtinfoSize(s32 i) {
    return *(s32 *)((s8 *)D_0041DD38[i] + 4);
}
