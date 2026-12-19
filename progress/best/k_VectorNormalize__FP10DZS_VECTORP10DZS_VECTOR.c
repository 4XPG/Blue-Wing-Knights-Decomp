extern "C" s32 rand(void);
float k_randf(float min, float max) {
    return min + ((max - min) * ((float)(rand() % 2147483646) / 2.1474836e9f));
}

extern "C" void dzCopyMatrix__FPA16_fPA16_f(f32 *, f32 *);
extern "C" f32 asinf(f32);
extern "C" f32 atan2f(f32, f32);
extern "C" void k_GetRotateRadian__FPA16_fPfPfPf(f32 (*m)[16], f32 *x, f32 *y, f32 *z) {
    f32 mm[16];
    dzCopyMatrix__FPA16_fPA16_f(mm, (f32 *)m);
    if (x != NULL) *x = asinf(-mm[9]);
    if (y != NULL) *y = atan2f(mm[8], mm[10]);
    if (z != NULL) *z = atan2f(mm[1], mm[5]);
}

extern "C" void k_VectorNormalize__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *a, struct DZS_VECTOR *b) {
    f32 tmp = b->x*b->x + b->y*b->y + b->z*b->z;
    a->x = b->x / tmp;
    a->y = b->y / tmp;
    a->z = b->z / tmp;
    a->w = 1.0f;
}

extern "C" void k_OuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *v1, struct DZS_VECTOR *v2, struct DZS_VECTOR *ov) {
    ov->x = v1->y * v2->z - v1->z * v2->y;
    ov->y = v1->z * v2->x - v1->x * v2->z;
    ov->z = v1->x * v2->y - v1->y * v2->x;
    ov->w = 1.0f;
}
