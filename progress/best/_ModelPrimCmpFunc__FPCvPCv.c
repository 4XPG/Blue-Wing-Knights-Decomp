f32 _ModelPrimSortValueSum__FPf(float *aValue) {
    return aValue[2] + (aValue[0] + aValue[1]);
}
int _ModelPrimCmpFunc__FPCvPCv(void *keyptr1, void *keyptr2) {
    float fValue1 = *(float *)((char *)keyptr1 + 8);
    float fValue2 = *(float *)((char *)keyptr2 + 8);
    int var_2;
    if (fValue1 < fValue2) {
        return 1;
    }
    var_2 = 1;
    if (fValue1 <= fValue2) {
        var_2 = 0;
    }
    return -(var_2 & 0xFF);
}
float _ModelPrimSortValueMin__FPf(float *aValue) {
    float fValue1 = aValue[1];
    float fValue0 = aValue[0];
    if (fValue0 < fValue1) {
        float temp = aValue[2];
        if (fValue0 > temp) {
            fValue0 = temp;
        }
        return fValue0;
    } else {
        float temp = aValue[2];
        if (fValue1 > temp) {
            fValue1 = temp;
        }
        return fValue1;
    }
}
extern void dzReleaseVBMemList(struct DZS_VBMEMLIST *);
extern void dzMemoryManageFree(struct DZS_MEMORY_MANAGER *, void *);
extern struct DZS_MEMORY_MANAGER *D_004B32D4;
void dzReleaseModelPrimitive__FP13DZS_MODELPRIM(struct DZS_MODELPRIM *pModelPrim) {
    dzReleaseVBMemList(*(struct DZS_VBMEMLIST **)pModelPrim);
    dzMemoryManageFree(D_004B32D4, pModelPrim);
}
