extern int D_004B3868;
extern int D_004B386C;
extern float D_0047C3E0[16];
extern float D_0045D370[12];
extern int D_004B3958;
struct KRiplwt {
    u8 unk0;
    u8 pad1[0x2C - 1];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    u8 pad50[0xD0 - 0x50];
};
void dzClearRenderSetting__Fv(void);
void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
void dzSetTexture__FP11DZS_TEXLIST(void *);
void dzSetVertexShader__FUi(unsigned int);
void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, float *);
void dzBegin__F16_DZPRIMITIVETYPE(int);
void dzEnd__Fv(void);
void dzSetVertexDataColor__F13_DZVSREGISTERUi(int, unsigned int);
void dzSetVertexData4f__F13_DZVSREGISTERffff(int, float, float, float, float);
void dzSetVertexData2f__F13_DZVSREGISTERff(int, float, float);
void kef_DrawRiplwt_00__Fv(void) {
    struct KRiplwt *krplw;
    int k;
    float *uv;
    int i;
    struct KRiplwt *q;
    i = 0;
    krplw = (struct KRiplwt *)D_004B386C;
    if (D_004B3868 == 0) {
        return;
    }
    dzClearRenderSetting__Fv();
    dzSetTexture__FP11DZS_TEXLIST(&D_004B3958);
    dzSetTextureNum__FUiUi(0, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(1, -1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(11, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(19, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(20, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(10, 0);
    dzSetVertexShader__FUi(0x142);
    dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, D_0047C3E0);
    dzBegin__F16_DZPRIMITIVETYPE(3);
    do {
        if (krplw->unk0 != 0) {
            dzSetVertexDataColor__F13_DZVSREGISTERUi(3, krplw->unk2C);
            uv = D_0045D370;
            k = 0;
            q = krplw;
            do {
                dzSetVertexData2f__F13_DZVSREGISTERff(8, uv[0], uv[1]);
                dzSetVertexData4f__F13_DZVSREGISTERffff(-1, q->unk40, q->unk44, q->unk48, q->unk4C);
                k++;
                q = (struct KRiplwt *)((char *)q + 0x10);
                uv += 2;
            } while (k < 6);
        }
        krplw++;
        i++;
    } while (i < 0x40);
    dzEnd__Fv();
}
