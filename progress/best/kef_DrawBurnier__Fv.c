extern "C" {
extern int D_004B36D8;
extern void *D_4B39A8;
extern float D_0047C3E0[16];
extern float D_00459BF0[];
extern unsigned char *D_004B36DC;
extern void dzClearRenderSetting__Fv(void);
extern void dzEnd__Fv(void);
extern void dzBegin__F16_DZPRIMITIVETYPE(int);
extern void dzSetTexture__FP11DZS_TEXLIST(void *);
extern void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
extern void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern void dzSetVertexShader__FUi(unsigned int);
extern void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, float *);
extern void dzSetVertexDataColor__F13_DZVSREGISTERUi(int, unsigned int);
extern void dzSetVertexData2f__F13_DZVSREGISTERff(int, float, float);
extern void dzSetVertexData4f__F13_DZVSREGISTERffff(int, float, float, float, float);
}

extern "C" void kef_DrawBurnier__Fv(void) {
    int i, k;
    unsigned int t_am;
    unsigned char *e;

    if (!D_004B36D8)
        return;
    dzClearRenderSetting__Fv();
    dzSetTexture__FP11DZS_TEXLIST(D_4B39A8);
    dzSetTextureNum__FUiUi(0, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(1, -1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 0);
    dzSetVertexShader__FUi(0x142);
    dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, D_0047C3E0);
    dzBegin__F16_DZPRIMITIVETYPE(3);
    t_am = 2;
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, t_am);
    for (i = 0; i < 0x100; i++) {
        e = D_004B36DC + i * 0xD0;
        if (!e[0])
            continue;
        if (t_am != *(unsigned int *)(e + 0xC4)) {
            dzEnd__Fv();
            dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, *(unsigned int *)(e + 0xC4));
            t_am = *(unsigned int *)(e + 0xC4);
            dzBegin__F16_DZPRIMITIVETYPE(3);
        }
        dzSetVertexDataColor__F13_DZVSREGISTERUi(3, *(unsigned int *)(e + 0x2C));
        for (k = 0; k < 6; k++) {
            float *v = (float *)(e + 0x40 + k * 0x10);
            dzSetVertexData2f__F13_DZVSREGISTERff(8, D_00459BF0[k * 2], D_00459BF0[k * 2 + 1]);
            dzSetVertexData4f__F13_DZVSREGISTERffff(-1, v[0], v[1], v[2], v[3]);
        }
    }
    dzEnd__Fv();
}
