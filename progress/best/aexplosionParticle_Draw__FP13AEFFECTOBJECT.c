extern "C" {
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT *);
void zxGraphVertexBuffer_Lock(unsigned int, unsigned int, unsigned int, void **, unsigned int);
void zxGraphVertexBuffer_Unlock(unsigned int);
void zxGraphDev_SetVertexBuffer(unsigned int);
void dzClearRenderSetting__Fv(void);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(unsigned int, unsigned int);
void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(unsigned int, void *);
void aTextureMan_SetTexture__Fi(unsigned int);
void dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(unsigned int, unsigned int, unsigned int);
void aBillboard_SetShaderCostant__Fv(void);
void aBillboard_DrawPrimitive__Fii(int, int);
void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
}
extern float D_0047C3E0[17];
extern void *D_004B34F4;

extern "C" void aexplosionParticle_Draw__FP13AEFFECTOBJECT(struct AEFFECTOBJECT *pObj) {
    char *pWork = (char *)aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
    char *pVertex;
    int num = 0;
    char *pParticle;
    void *next;
    zxGraphVertexBuffer_Lock(*(unsigned int *)(pWork + 0xC), 0, 0xC, (void **)&pVertex, 0);
    next = *(void **)(pWork + 4);
    if (next == pWork) next = 0;
    pParticle = next ? (char *)next - 0x30 : 0;
    while (pParticle) {
        float f0, f1, f3;
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(pVertex, pParticle);
        f1 = *(float *)(pParticle + 0x3C);
        f3 = 0.0f;
        if (f1 > 0.0f) {
            f0 = *(float *)(pParticle + 0x38);
            if (!(f1 < f0)) f3 = 1.0f;
            else f3 = f1 / f0;
        }
        if (f3 < 0.8f) {
            *(float *)(pVertex + 0x28) = 128.0f;
        } else {
            *(float *)(pVertex + 0x28) = 128.0f * (1.0f - (f3 - 0.8f) / 0.2f);
        }
        f0 = 4.0f * f3 * *(float *)(pParticle + 0x4C);
        *(float *)(pVertex + 0x20) = f0;
        *(float *)(pVertex + 0x24) = f0;
        pVertex += 0x30;
        next = *(void **)(pParticle + 0x34);
        num++;
        if (next == pWork) next = 0;
        pParticle = next ? (char *)next - 0x30 : 0;
    }
    if (num & 1) *(float *)(pVertex + 0x28) = 0.0f;
    zxGraphVertexBuffer_Unlock(*(unsigned int *)(pWork + 0xC));
    if (num > 0) {
        dzClearRenderSetting__Fv();
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 0);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
        dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
        dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, &D_0047C3E0);
        aTextureMan_SetTexture__Fi(*(unsigned int *)D_004B34F4);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(0, 2, 1);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(0, 3, 1);
        aBillboard_SetShaderCostant__Fv();
        zxGraphDev_SetVertexBuffer(*(unsigned int *)(pWork + 0xC));
        aBillboard_DrawPrimitive__Fii(0, num);
    }
}
