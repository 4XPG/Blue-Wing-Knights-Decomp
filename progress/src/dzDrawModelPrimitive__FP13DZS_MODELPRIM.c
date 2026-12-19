struct MPInner {
    void *pad0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
};
struct MPPrim {
    struct MPInner *unk0;
    u8 pad4[0x44 - 4];
    unsigned int unk44;
    unsigned int unk48;
};
void dzModelUtilApplyDrawSetting__FP15DZS_DRAWSETTINGUi(void *, unsigned int);
void dzSetStreamSource__FUiP16DZS_VERTEXBUFFERUi(unsigned int, void *, unsigned int);
void dzSetVertexShader__FUi(unsigned int);
void dzDrawPrimitive__F16_DZPRIMITIVETYPEUiUi(int, unsigned int, unsigned int);
float _ModelPrimSortValueMax__FPf(float *aValue) {
    float max;
    max = aValue[0];
    if (aValue[1] > max) {
        max = aValue[1];
    }
    if (aValue[2] > max) {
        max = aValue[2];
    }
    return max;
}
void dzDrawModelPrimitive__FP13DZS_MODELPRIM(struct MPPrim *pModelPrim) {
    dzModelUtilApplyDrawSetting__FP15DZS_DRAWSETTINGUi((char *)pModelPrim + 4, pModelPrim->unk0->unk4);
    dzSetStreamSource__FUiP16DZS_VERTEXBUFFERUi(0, (void *)pModelPrim->unk0->unkC, pModelPrim->unk0->unk8);
    dzSetVertexShader__FUi(pModelPrim->unk0->unk4);
    dzDrawPrimitive__F16_DZPRIMITIVETYPEUiUi(pModelPrim->unk44, 0, pModelPrim->unk48);
}
