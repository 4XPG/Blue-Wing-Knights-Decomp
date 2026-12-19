extern "C" {
extern void *memcpy(void *, const void *, unsigned int);
extern void dzSetVertexShader__FUi(unsigned int);
extern void dzClearRenderSetting__Fv(void);
extern void dzUnitMatrix__FPA16_f(float *);
extern void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
extern void dzSetTexture__FP11DZS_TEXLIST(struct DZS_TEXLIST *);
extern void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, float *);
extern void k_SetBillboradMatrixTrans__FPA16_fP10DZS_VECTOR(float *, struct DZS_VECTOR *);
extern void kdzSetVertexData4f__Fiffff(int, float, float, float, float);
extern void kdzSetVertexData2f__Fiff(int, float, float);
extern void k_End__Fv(void);
extern void k_Begin__F16_DZPRIMITIVETYPE(int);
extern float D_0045BBB0[];
extern float D_0045BC10[];
extern struct DZS_TEXLIST D_004B3A28;

void kef_DrawM24Laser__Fv(void)
{
    struct DZS_VECTOR _pos[6];
    struct DZS_TEXTURE _uv[6];
    struct DZS_VECTOR u;
    float m[16];
    struct DZS_TEXTURE *p_uv;
    struct DZS_VECTOR *p_pos;
    float *temp_3;
    int i;

    if (*(int *)0x01E4FBBC != 0) {
        memcpy(_pos, D_0045BBB0, sizeof(_pos));
        memcpy(_uv, D_0045BC10, sizeof(_uv));
        temp_3 = *(float **)0x01E4FBC0;
        u.x = temp_3[0x30 / 4];
        u.y = temp_3[0x34 / 4];
        u.z = temp_3[0x38 / 4];
        u.w = 1.0f;
        dzUnitMatrix__FPA16_f(m);
        k_SetBillboradMatrixTrans__FPA16_fP10DZS_VECTOR(m, &u);
        dzClearRenderSetting__Fv();
        dzSetTexture__FP11DZS_TEXLIST(&D_004B3A28);
        dzSetTextureNum__FUiUi(0, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(1, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xB, -1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 2);
        dzSetVertexShader__FUi(0x142);
        dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, m);
        k_Begin__F16_DZPRIMITIVETYPE(3);
        i = 0;
        p_uv = _uv;
        p_pos = _pos;
        do {
            kdzSetVertexData4f__Fiffff(3, 1.0f, 1.0f, 1.0f, *(float *)0x01E4FBC4);
            kdzSetVertexData2f__Fiff(8, ((float *)p_uv)[0], ((float *)p_uv)[1]);
            kdzSetVertexData4f__Fiffff(-1, p_pos->x, p_pos->y, p_pos->z, 1.0f);
            p_uv += 1;
            p_pos += 1;
            i += 1;
        } while (i < 6);
        k_End__Fv();
    }
}
}
