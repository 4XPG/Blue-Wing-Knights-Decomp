extern "C" {
extern void dzUnitMatrix__FPA16_f(f32 *);
extern void dzRotateY__FPA16_ff(f32 *, f32);
extern void dzRotateX__FPA16_ff(f32 *, f32);
extern void dzRotateZ__FPA16_ff(f32 *, f32);
extern void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(f32 *, struct DZS_VECTOR *, struct DZS_VECTOR *);

void nUtilRegulateHighModelMaterial__FP14DZS_HIGH_MODELf(struct DZS_HIGH_MODEL *pModel, float add) {
    int i = 0;
    struct DZS_HIGH_MATERIAL *pMaterial = pModel->material;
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

void nUtilGetMatrixDirection__FP10DZS_VECTORPA16_f(struct DZS_VECTOR *pDir, float (*pMtx)[16]) {
    f32 t;
    t = pMtx[0][8]; pDir->x = t;
    t = pMtx[0][9]; pDir->y = t;
    t = pMtx[0][10]; pDir->z = t;
    pDir->w = 0.0f;
}

void nUtilGetMatrixPosition__FP10DZS_VECTORPA16_f(struct DZS_VECTOR *pPos, float (*pMtx)[16]) {
    f32 t;
    t = pMtx[0][12]; pPos->x = t;
    t = pMtx[0][13]; pPos->y = t;
    t = pMtx[0][14]; pPos->z = t;
    pPos->w = 1.0f;
}

void nUtilRotateVectorXYZ__FP10DZS_VECTORfff(struct DZS_VECTOR *pVec, f32 radX, f32 radY, f32 radZ) {
    f32 mtx[16];
    dzUnitMatrix__FPA16_f(mtx);
    dzRotateY__FPA16_ff(mtx, radY);
    dzRotateX__FPA16_ff(mtx, radX);
    dzRotateZ__FPA16_ff(mtx, radZ);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(mtx, pVec, pVec);
}
}
