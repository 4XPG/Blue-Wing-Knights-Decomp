/* identical to ADXB_Init (matched), with its names changed by decompdecomp */
extern s32 D_0041C97C[4];
s32 SKG_Finish(void) { D_0041C97C[0]--; return 0; }

extern s32 D_004828A0[4];
extern s32 SKG_Finish(void);
extern void SKG_GenerateKey(s32 *, s32, s32, s32, s32);
s32 SKG_GetDefKey(s32 a, s32 b, s32 c) {
    if (D_0041C97C[0] == 0) SKG_Finish();
    SKG_GenerateKey(&D_004828A0[0], 6, a, b, c);
    return 0;
}

extern void ADXPD_Finish(void);
extern void *memset(void *, int, unsigned int);
extern char D_0041C990[16];
void ADXB_Finish(void) {
    ADXPD_Finish();
    SKG_Finish();
    memset(D_0041C990, 0, 0xE40);
    return;
}

typedef struct { u8 b[0x100]; } S_ADXB;
s32 adxb_DefGetWr(S_ADXB *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = *(s32 *)((char *)arg0 + 0x8C);
    *arg2 = *(s32 *)((char *)arg0 + 0x40) - *(s32 *)((char *)arg0 + 0x8C);
    *arg3 = *(s32 *)((char *)arg0 + 0x18) - *(s32 *)((char *)arg0 + 0x88);
    return *(s32 *)((char *)arg0 + 0x3C);
}
