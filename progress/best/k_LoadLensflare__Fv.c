extern "C" void dzReleaseTexture__FP11DZS_TEXLIST(void *);
extern "C" void dzLoadTexture__FP11DZS_TEXLIST(void *);
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);

extern int D_004B3788;
extern int D_004B378C;
extern int D_004B32D8;
extern int D_01E4F000[3][3];
extern int D_01E4F028[3];
extern int D_01E4FB90, D_01E4FB98, D_01E4FBA0;

extern "C" void k_ReleaseLensflareTex__Fv(void) {
    dzReleaseTexture__FP11DZS_TEXLIST(&D_004B3788);
}

extern "C" void k_LoadLensflare__Fv(void) {
    int i;
    int *p;

    D_01E4F000[0][0] = (int)&D_01E4FB90;
    D_01E4F000[1][0] = (int)&D_01E4FB98;
    D_01E4F000[2][0] = (int)&D_01E4FBA0;
    D_004B378C = 3;
    D_004B3788 = (int)D_01E4F000;
    dzLoadTexture__FP11DZS_TEXLIST(&D_004B3788);
    p = D_01E4F028;
    for (i = 0; i < 3; i++) {
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(&D_004B32D8, (void *)p[i]);
    }
}
