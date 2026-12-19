extern "C" {
extern int D_004B36D0;
extern unsigned char *D_004B36D4;
extern void *D_4B3AA8;
extern float D_0047C3E0[16];
extern int D_004598B0[];
extern float D_004599E0[];
extern float D_00459A00[];
extern float D_00459A20[];
extern float D_00459890[];
extern unsigned int nWorldEnvironmentGetCurrentFogColor__Fv(void);
extern void dzClearRenderSetting__Fv(void);
extern void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, float *);
extern void dzSetVertexShader__FUi(unsigned int);
extern void dzSetTexture__FP11DZS_TEXLIST(void *);
extern void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
extern void k_Begin__F16_DZPRIMITIVETYPE(int);
extern void k_End__Fv(void);
extern void kdzSetVertexData4f__Fiffff(int, float, float, float, float);
extern void kdzSetVertexData2f__Fiff(int, float, float);
}

extern "C" void kef_DrawBurner__Fv(void) {
    int n, j;
    unsigned int fog;
    float one = 1.0f;
    float d;

    if (D_004B36D0) {
        fog = nWorldEnvironmentGetCurrentFogColor__Fv();
        dzClearRenderSetting__Fv();
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(5, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(1, -1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xB, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 2);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(8, 0xFF000000);
        dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, D_0047C3E0);
        dzSetVertexShader__FUi(0x142);
        dzSetTexture__FP11DZS_TEXLIST(D_4B3AA8);
        dzSetTextureNum__FUiUi(0, 0);
        k_Begin__F16_DZPRIMITIVETYPE(3);
        for (n = 0; n < 0x20; n++) {
            unsigned char *e = D_004B36D4 + n * 0x150;
            if (!e[0] || !e[1])
                continue;
            for (j = 0; j < 6; j++) {
                float *fv = (float *)(e + 0x50 + j * 0x10);
                d = *(float *)(e + 0x110) * *(float *)(e + 0x114);
                if (D_004598B0[j] == 3 || D_004598B0[j] == 2) {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                } else {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                }
                kdzSetVertexData2f__Fiff(8, D_004599E0[j * 2] - *(float *)(e + 0x11C), D_004599E0[j * 2 + 1]);
                kdzSetVertexData4f__Fiffff(-1, fv[0], fv[1], fv[2], one);
            }
        }
        for (n = 0; n < 0x20; n++) {
            unsigned char *e = D_004B36D4 + n * 0x150;
            if (!e[0] || !e[1])
                continue;
            for (j = 0; j < 6; j++) {
                float *fv = (float *)(e + 0x90 + j * 0x10);
                d = *(float *)(e + 0x110) * *(float *)(e + 0x114);
                if (D_004598B0[j] == 3 || D_004598B0[j] == 2) {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                } else {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                }
                kdzSetVertexData2f__Fiff(8, D_00459A00[j * 2] - *(float *)(e + 0x120), D_00459A00[j * 2 + 1]);
                kdzSetVertexData4f__Fiffff(-1, fv[0], fv[1], fv[2], one);
            }
        }
        for (n = 0; n < 0x20; n++) {
            unsigned char *e = D_004B36D4 + n * 0x150;
            if (!e[0] || !e[1])
                continue;
            for (j = 0; j < 6; j++) {
                float *fv = (float *)(e + 0xD0 + j * 0x10);
                d = *(float *)(e + 0x110) * *(float *)(e + 0x114);
                if (D_004598B0[j] == 3 || D_004598B0[j] == 2) {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                } else {
                    kdzSetVertexData4f__Fiffff(3, one, one, one, d);
                }
                kdzSetVertexData2f__Fiff(8, D_00459A00[j * 2] - *(float *)(e + 0x120), D_00459A00[j * 2 + 1]);
                kdzSetVertexData4f__Fiffff(-1, fv[0], fv[1], fv[2], one);
            }
        }
        k_End__Fv();
        dzSetTexture__FP11DZS_TEXLIST(D_4B3AA8);
        dzSetTextureNum__FUiUi(0, 0);
         k_Begin__F16_DZPRIMITIVETYPE(3);
        for (n = 0; n < 0x20; n++) {
            unsigned char *e = D_004B36D4 + n * 0x150;
            if (!e[0] || !e[1])
                continue;
            d = *(float *)(e + 0x110) * *(float *)(e + 0x114);
            kdzSetVertexData4f__Fiffff(3, one, one, one, d);
            for (j = 0; j < 6; j++) {
                float *fv = (float *)(e + 0x10 + j * 0x10);
                kdzSetVertexData2f__Fiff(8, D_00459A20[j * 2], D_00459A20[j * 2 + 1]);
                kdzSetVertexData4f__Fiffff(-1, fv[0], fv[1], fv[2], one);
            }
        }
        k_End__Fv();
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(8, fog);
    }
}
