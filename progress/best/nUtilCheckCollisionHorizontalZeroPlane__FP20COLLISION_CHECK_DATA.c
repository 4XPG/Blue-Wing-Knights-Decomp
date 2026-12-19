extern "C" {
extern struct DZS_LINE D_004640F0;
extern void nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(struct COLLISION_CHECK_DATA *, struct DZS_LINE *);

void nUtilCheckCollisionHorizontalZeroPlane__FP20COLLISION_CHECK_DATA(struct COLLISION_CHECK_DATA *pData) {
    return nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(pData, &D_004640F0);
}

void nUtilRegulateHighModelMaterial__FP14DZS_HIGH_MODELf(struct DZS_HIGH_MODEL *pModel, float add) {
    int i;
    f32 tmp;
    struct DZS_HIGH_MATERIAL *pMaterial;
    if (pModel->nbMaterial > 0) {
        pMaterial = pModel->material;
        i = 0;
        do {
            i++;
            tmp = *(f32 *)((char *)pMaterial + 0x10);
            *(f32 *)((char *)pMaterial + 0x10) = tmp + add;
            tmp = *(f32 *)((char *)pMaterial + 0x14);
            *(f32 *)((char *)pMaterial + 0x14) = tmp + add;
            tmp = *(f32 *)((char *)pMaterial + 0x18);
            *(f32 *)((char *)pMaterial + 0x18) = tmp + add;
            tmp = *(f32 *)((char *)pMaterial + 0x20);
            *(f32 *)((char *)pMaterial + 0x20) = tmp + add;
            tmp = *(f32 *)((char *)pMaterial + 0x24);
            *(f32 *)((char *)pMaterial + 0x24) = tmp + add;
            tmp = *(f32 *)((char *)pMaterial + 0x28);
            *(f32 *)((char *)pMaterial + 0x28) = tmp + add;
            pMaterial++;
        } while (i < pModel->nbMaterial);
    }
}

void nUtilGetMatrixDirection__FP10DZS_VECTORPA16_f(void *arg0, void *arg1) {
    *(f32 *)((char *)arg0 + 0x0) = *(f32 *)((char *)arg1 + 0x20);
    *(f32 *)((char *)arg0 + 0x4) = *(f32 *)((char *)arg1 + 0x24);
    *(f32 *)((char *)arg0 + 0x8) = *(f32 *)((char *)arg1 + 0x28);
    *(u32 *)((char *)arg0 + 0xC) = 0;
}
}
