extern "C" {
void nUtilRegulateHighModelMaterial__FP14DZS_HIGH_MODELf(struct DZS_HIGH_MODEL *pModel, float add) {
    int i = 0;
    volatile struct DZS_HIGH_MATERIAL *pMaterial = (volatile struct DZS_HIGH_MATERIAL *)pModel->material;
    while (i < pModel->nbMaterial) {
        i++;
        pMaterial->ambient.r += add;
        pMaterial->ambient.g += add;
        pMaterial->ambient.b += add;
        pMaterial->diffuse.r += add;
        pMaterial->diffuse.g += add;
        pMaterial->diffuse.b += add;
        pMaterial++;
    }
}

void nUtilGetMatrixPosition__FP10DZS_VECTORPA16_f(struct DZS_VECTOR *pPos, float (*pMtx)[16]) {
    f32 t;
    t = pMtx[0][12]; pPos->x = t;
    t = pMtx[0][13]; pPos->y = t;
    t = pMtx[0][14]; pPos->z = t;
    *(u32 *)((char *)pPos + 0xC) = 0x3F800000;
}
}
