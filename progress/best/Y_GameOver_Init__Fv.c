extern void dzReleaseTexture__FP11DZS_TEXLIST(void *);
extern char D_01EE9170[0xE0], D_01EE918C[0xE0], D_01EE91A8[0xE0], D_01EE91C4[0xE0];

void Y_GameOver_End(void) {
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE9170);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE918C);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91A8);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91C4);
}

extern void Y_GameOver_Noise__Fv(void);
extern void Y_BriefingSub_Filter2__FUc(unsigned char);
extern void dzSetTexture__FP11DZS_TEXLIST(void *);
extern void Y_BriefingSub_GreenScanline__Ff(float);
extern void Y_BriefingSub_WhiteBoard__Ff(float);

void Y_GameOver_DispLower(void) {
    Y_GameOver_Noise__Fv();
    Y_BriefingSub_Filter2__FUc(0);
    dzSetTexture__FP11DZS_TEXLIST(D_01EE91A8);
    Y_BriefingSub_GreenScanline__Ff(1.0f);
    Y_BriefingSub_WhiteBoard__Ff(1.0f);
}

extern void Y_BriefingSub_WhiteBoard_Init__Fv(void);
extern void *memset(void *, int, unsigned int);
extern void y_TextureLoad__FP9Y_TexturePc(void *, void *);
extern char D_00499100[0x30], D_00499130[0x30], D_00499160[0x30], D_00499190[0x30];
extern unsigned char D_004B47DC;
extern unsigned short D_004B47E0;

void Y_GameOver_Init(void) {
    Y_BriefingSub_WhiteBoard_Init__Fv();
    memset(D_01EE9170, 0, 0xE0);
    y_TextureLoad__FP9Y_TexturePc(D_01EE9170, D_00499100);
    y_TextureLoad__FP9Y_TexturePc(D_01EE918C, D_00499130);
    y_TextureLoad__FP9Y_TexturePc(D_01EE91A8, D_00499160);
    y_TextureLoad__FP9Y_TexturePc(D_01EE91C4, D_00499190);
    D_004B47DC = 0;
    D_004B47E0 = 0;
}

extern void Y_Sound_BgmStop__Fv(void);
extern void Y_Sound_BgmIndexCls__Fv(void);
extern void Y_SetEndlingSaveData__Fv(void);
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern char D_01EE9250[0x1C], D_01EE926C[0x1C], D_01EE9288[0x1C], D_01EE92A4[0x1C];
extern char D_01EE91E0[0x1C], D_01EE91FC[0x1C], D_01EE9218[0x1C];
extern void *D_004B47E4;
extern void *D_004B32D8;

void Y_Ending_End(void) {
    Y_Sound_BgmStop__Fv();
    Y_Sound_BgmIndexCls__Fv();
    Y_SetEndlingSaveData__Fv();
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE9250);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE926C);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE9288);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE92A4);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE9170);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE918C);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91A8);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91C4);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91E0);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE91FC);
    dzReleaseTexture__FP11DZS_TEXLIST(D_01EE9218);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B47E4);
}
