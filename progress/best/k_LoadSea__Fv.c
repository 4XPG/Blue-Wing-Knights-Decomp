extern "C" {
extern int D_004B3888;
extern int D_004B3884;
extern int D_004B3880;
extern int D_004B388C;
extern int D_004B387C;
extern int D_004B3878;
extern int D_004B3890;
extern int D_004B3898;
extern int D_004B32D8;
extern char D_01E52FA0[];
extern int D_004B3C94;
extern int D_004B3808;
int k_GetSeaFlags__Fi(int);
void k_InitUmicula__Fv(void);
void dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(void *, void *, unsigned int, unsigned int);
void dzLoadTexture__FP11DZS_TEXLIST(void *);
void dzReleaseTexture__FP11DZS_TEXLIST(void *);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
void k_LoadUmicula__Fv(void);
void k_ReleaseUmicula__Fv(void);
void k_MainUmicula__Fv(void);
}

void k_InitSea(void) {
    if (D_004B3888 != 0) {
        D_004B3884 = k_GetSeaFlags__Fi(D_004B3888);
        D_004B3880 = 0;
        D_004B388C = 0;
        k_InitUmicula__Fv();
    }
}

void k_LoadSea(void) {
    if (D_004B3888 != 0) {
        dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(D_01E52FA0, &D_004B3890, 0, 0);
        D_004B387C = 1;
        D_004B3878 = (int)D_01E52FA0;
        dzLoadTexture__FP11DZS_TEXLIST(&D_004B3878);
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void*)D_004B32D8, (void*)D_004B3898);
        k_LoadUmicula__Fv();
    }
}

void k_ReleaseSea(void) {
    if (D_004B3888 != 0) {
        dzReleaseTexture__FP11DZS_TEXLIST(&D_004B3878);
        k_ReleaseUmicula__Fv();
    }
}

void k_MainSea(void) {
    int tmp;
    if (D_004B3888 != 0) {
        tmp = D_004B3C94;
        if (((unsigned)(tmp - 0x13) >= 2U) && (tmp != 0x1B) && ((unsigned)(tmp - 0xE) >= 2U) && (tmp != 6) && ((unsigned)D_004B3808 % 5U) == 0) {
            D_004B3880 ^= 1;
        }
        k_MainUmicula__Fv();
    }
}
