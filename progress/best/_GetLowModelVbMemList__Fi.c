extern f32 D_004B2928;

void dzSetSpecularPower__Ff(f32 power)
{
    D_004B2928 = power;
}

void dzSetTextureNoLowObject__FP14DZS_LOW_OBJECTUi(struct DZS_LOW_OBJECT *pLowObject, unsigned int TextureNo)
{
    int i;
    for (i = 0; i < (int)pLowObject->nbModel; i++) {
        pLowObject->model[i].textureNo = TextureNo;
    }
}

extern struct DZS_VBMEMLIST *D_770F40[];

struct DZS_VBMEMLIST **_GetLowModelVbMemList__Fi(int Num)
{
    int i, j;

    for (i = 0; i < 0x44C; i++) {
        if (i + Num >= 0x44D) {
            return NULL;
        }
        if (D_770F40[i] == NULL) {
            for (j = 0; j < Num; j++) {
                if (D_770F40[i + j] != NULL) {
                    break;
                }
            }
            if (j == Num) {
                return &D_770F40[i];
            }
        }
    }
    return NULL;
}

extern void *D_004B327C;
extern void (*D_004B3274)(void *);
extern void dzSetStreamSource__FUiP16DZS_VERTEXBUFFERUi(u32, struct DZS_VERTEXBUFFER *, u32);
extern void dzSetVertexShader__FUi(u32);
extern void dzModelUtilApplyDrawSetting__FP15DZS_DRAWSETTINGUi(struct DZS_DRAWSETTING *, u32);
extern void dzDrawPrimitive__F16_DZPRIMITIVETYPEUiUi(int, u32, u32);

void dzDrawLowModel__FP13DZS_LOW_MODEL(struct DZS_LOW_MODEL *model)
{
    struct DZS_LOW_OBJECT *pObject = (struct DZS_LOW_OBJECT *)D_004B327C;
    struct DZS_VBMEMLIST *pVBMemList;

    pVBMemList = (struct DZS_VBMEMLIST *)*(unsigned int *)pObject->vbMemList + (model - pObject->model);
    dzSetStreamSource__FUiP16DZS_VERTEXBUFFERUi(0, pVBMemList->pVertexBuffer, pVBMemList->Stride);
    dzSetVertexShader__FUi(pVBMemList->FVF);
    dzModelUtilApplyDrawSetting__FP15DZS_DRAWSETTINGUi((struct DZS_DRAWSETTING *)model, pVBMemList->FVF);
    if (D_004B3274 != NULL) {
        D_004B3274(model);
    }
    dzDrawPrimitive__F16_DZPRIMITIVETYPEUiUi(4, 0, model->nbPrimitive);
}
