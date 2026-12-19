extern "C" void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*)[17], struct DZS_VECTOR *, struct DZS_VECTOR *);
extern "C" void B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(struct DZS_VECTOR *, int, int);

extern "C" void B_ConcealExplosion__FPA16_fP10DZS_VECTORf(float (*pMat)[17], struct DZS_VECTOR *pPos)
{
    struct DZS_VECTOR pos;
    pos.x = pPos->x; pos.y = 0.0f; pos.z = 0.0f; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
    pos.x = -pPos->x; pos.y = 0.0f; pos.z = 0.0f; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
    pos.x = 0.0f; pos.y = pPos->y; pos.z = 0.0f; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
    pos.x = 0.0f; pos.y = -pPos->y; pos.z = 0.0f; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
    pos.x = 0.0f; pos.y = 0.0f; pos.z = pPos->z; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
    pos.x = 0.0f; pos.y = 0.0f; pos.z = -pPos->z; pos.w = 1.0f;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, 5, 0);
}
