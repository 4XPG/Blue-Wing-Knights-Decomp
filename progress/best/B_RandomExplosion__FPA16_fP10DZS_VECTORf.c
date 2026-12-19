extern "C" int rand(void);
extern "C" void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*)[17], struct DZS_VECTOR *, struct DZS_VECTOR *);
extern "C" void B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(struct DZS_VECTOR *, int, int);
extern struct DZS_VECTOR D_00461AF0;

extern "C" void B_RandomExplosion__FPA16_fP10DZS_VECTORf(float (*pMat)[17], struct DZS_VECTOR *pPos, float size)
{
    struct DZS_VECTOR pos = D_00461AF0;
    pos.x = pPos->x * ((f32)(rand() % 0x7FFFFFFE) / 2147483648.0f);
    if (pos.x > pPos->x / 2.0f) pos.x -= pPos->x;
    pos.y = pPos->y * ((f32)(rand() % 0x7FFFFFFE) / 2147483648.0f);
    if (pos.y > pPos->y / 2.0f) pos.y -= pPos->y;
    pos.z = pPos->z * ((f32)(rand() % 0x7FFFFFFE) / 2147483648.0f);
    if (pos.z > pPos->z / 2.0f) pos.z -= pPos->z;
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(pMat, &pos, &pos);
    int expKind;
    if (size < 50.0f) expKind = 1;
    else if (size < 200.0f) expKind = 2;
    else expKind = 5;
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(&pos, expKind, 3);
}
