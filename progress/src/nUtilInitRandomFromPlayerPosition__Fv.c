extern "C" {
extern struct DZS_LINE D_004640F0;
extern void nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(struct COLLISION_CHECK_DATA *, struct DZS_LINE *);

void nUtilCheckCollisionHorizontalZeroPlane__FP20COLLISION_CHECK_DATA(struct COLLISION_CHECK_DATA *pData) {
    nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(pData, &D_004640F0);
}

void nUtilRegulateHighModelMaterial__FP14DZS_HIGH_MODELf(struct DZS_HIGH_MODEL *pModel, float add) {
    int i;
    struct DZS_HIGH_MATERIAL *pMaterial = pModel->material;
    if (pModel->nbMaterial) {
        i = 0;
        do {
            i++;
            *(float *)((char *)pMaterial + 0x10) += add;
            *(float *)((char *)pMaterial + 0x14) += add;
            *(float *)((char *)pMaterial + 0x18) += add;
            *(float *)((char *)pMaterial + 0x20) += add;
            *(float *)((char *)pMaterial + 0x24) += add;
            *(float *)((char *)pMaterial + 0x28) += add;
            pMaterial++;
        } while (i < pModel->nbMaterial);
    }
}

int D_004B3CBC;
void nUtilInitRandomFromPlayerPosition__Fv(void) {
    D_004B3CBC = 0;
}

void nUtilGetMatrixDirection__FP10DZS_VECTORPA16_f(struct DZS_VECTOR *pDir, float (*pMtx)[16]) {
    pDir->x = pMtx[0][8];
    pDir->y = pMtx[0][9];
    pDir->z = pMtx[0][10];
    pDir->w = 0.0f;
}
}
