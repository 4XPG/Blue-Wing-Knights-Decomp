extern "C" {
void Y_ACViewer_Line3__Fv(void);
void dzSetVertexShader__FUi(unsigned int shader);
void dzSetTextureNum__FUiUi(unsigned int nTexture, unsigned int nTex);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int type, unsigned int val);
void dzBegin__F16_DZPRIMITIVETYPE(int type);
void dzSetVertexData4f__F13_DZVSREGISTERffff(int reg, float x, float y, float z, float w);
void dzEnd__Fv(void);
}
extern struct tagZXGMATRIX D_00478D30;
extern void *D_0047A400;

void Y_ACViewer_Line3__Fv(void)
{
    struct tagZXGMATRIX mat;
    struct DZS_VECTOR *var_16;
    int var_17;
    float zval;
    int i;

    mat = D_00478D30;
    zval = *(float *)((char *)D_0047A400 + 0xD6C);
    mat.m[0][2] = zval;
    mat.m[1][2] = zval;
    mat.m[2][2] = zval;
    mat.m[3][2] = zval;
    dzSetVertexShader__FUi(0x44);
    dzSetTextureNum__FUiUi(0, -1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
    dzBegin__F16_DZPRIMITIVETYPE(1);
    dzSetVertexData4f__F13_DZVSREGISTERffff(3, 0.5f, 1.0f, 1.0f, 0.25f);
    var_17 = 0;
    var_16 = (struct DZS_VECTOR *)mat.m;
    do {
        dzSetVertexData4f__F13_DZVSREGISTERffff(-1, var_16->x, var_16->y, 0.0f, 1.0f);
        dzSetVertexData4f__F13_DZVSREGISTERffff(-1, var_16->z, var_16->w, 0.0f, 1.0f);
        var_17 = (var_17 + 1) & 0xFF;
        var_16 += 1;
    } while (var_17 < 4);
    dzEnd__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 0);
}
