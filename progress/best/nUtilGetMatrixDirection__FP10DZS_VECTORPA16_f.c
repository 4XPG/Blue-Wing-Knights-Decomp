extern "C" {
extern struct DZS_LINE D_004640F0;
extern void nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(struct COLLISION_CHECK_DATA *, struct DZS_LINE *) __attribute__((noreturn));
void nUtilCheckCollisionHorizontalZeroPlane__FP20COLLISION_CHECK_DATA(struct COLLISION_CHECK_DATA *pData) {
    nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(pData, &D_004640F0);
}

struct VOL_MAT { char pad[0x10]; volatile f32 f10,f14,f18,f1c,f20,f24,f28,f2c,f30,f34,f38; char pad2[0x1c]; };
void nUtilRegulateHighModelMaterial__FP14DZS_HIGH_MODELf(volatile struct DZS_HIGH_MODEL *pModel, float add) {
    int i;
    volatile struct VOL_MAT *pMaterial;
    if (pModel->nbMaterial > 0) {
        pMaterial = (volatile struct VOL_MAT *)pModel->material;
        i = 0;
        do {
            i++;
            pMaterial->f10 += add;
            pMaterial->f14 += add;
            pMaterial->f18 += add;
            pMaterial->f20 += add;
            pMaterial->f24 += add;
            pMaterial->f28 += add;
            pMaterial++;
        } while (i < pModel->nbMaterial);
    }
}

void nUtilGetMatrixDirection__FP10DZS_VECTORPA16_f(struct DZS_VECTOR *pDir, float (*pMtx)[16]) {
    f32 t;
    t = pMtx[0][8]; pDir->x = t;
    t = pMtx[0][9]; pDir->y = t;
    t = pMtx[0][10]; pDir->z = t;
    pDir->w = 0.0f;
}
}
