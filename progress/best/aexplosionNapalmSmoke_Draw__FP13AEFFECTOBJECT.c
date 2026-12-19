extern "C" {
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void *zxGraphVertexBuffer_Lock(unsigned int, int, int, void **, int);
void zxGraphVertexBuffer_Unlock(unsigned int);
void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, void *);
void dzClearRenderSetting__Fv(void);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, void *);
void dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(int, int, unsigned int);
void aBillboard_SetShaderCostant__Fv(void);
void zxGraphDev_SetVertexBuffer(unsigned int);
void aBillboard_DrawPrimitive__Fii(int, int);
void aTextureMan_SetTexture__Fi(int);
extern float D_0047C3E0[16];
u32 D_004B34F0;

void aexplosionNapalmSmoke_Draw__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *pObj) {
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
    struct ABILLBOARD_VERTEX *pVertex;
    zxGraphVertexBuffer_Lock(*(u32 *)((char *)pWork + 0xC), 0, 0x40, (void **)&pVertex, 0);
    void *pParticle = *(void **)((char *)pWork + 4);
    int numDrawVertex = 0;
    if (pParticle == pWork) pParticle = NULL;
    pParticle = pParticle ? (void *)((char *)pParticle - 0x30) : NULL;
    while (pParticle) {
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((struct DZS_VECTOR *)pVertex, pParticle);
        f32 f1 = *(f32 *)((char *)pParticle + 0x3C);
        f32 f3 = 0.0f;
        if (f1 > 0.0f) {
            f32 f0 = *(f32 *)((char *)pParticle + 0x38);
            f3 = (f1 < f0) ? f1 / f0 : 1.0f;
        }
        f32 f2 = 16.0f + 48.0f * f3;
        *(f32 *)((char *)pVertex + 0x24) = f2;
        *(f32 *)((char *)pVertex + 0x20) = f2;
        *(f32 *)((char *)pVertex + 0x28) = 128.0f * (1.0f - f3);
        pVertex = (struct ABILLBOARD_VERTEX *)((char *)pVertex + 0x30);
        void *next = *(void **)((char *)pParticle + 0x34);
        numDrawVertex++;
        if (next == pWork) next = NULL;
        pParticle = next ? (void *)((char *)next - 0x30) : NULL;
    }
    if (numDrawVertex & 1) *(f32 *)((char *)pVertex + 0x28) = 0.0f;
    zxGraphVertexBuffer_Unlock(*(u32 *)((char *)pWork + 0xC));
    if (numDrawVertex > 0) {
        dzClearRenderSetting__Fv();
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, *(u32 *)((u32)D_004B34F0 + 8));
        dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, (void *)&D_0047C3E0);
        aTextureMan_SetTexture__Fi(*(int *)((u32)D_004B34F0 + 4));
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(0, 2, 1);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(0, 3, 1);
        aBillboard_SetShaderCostant__Fv();
        zxGraphDev_SetVertexBuffer(*(u32 *)((char *)pWork + 0xC));
        aBillboard_DrawPrimitive__Fii(0, numDrawVertex);
    }
}
}
