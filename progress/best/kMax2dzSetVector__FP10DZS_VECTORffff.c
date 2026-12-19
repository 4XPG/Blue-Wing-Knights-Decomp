extern "C" f32 sqrtf(f32);

extern "C" void k_VectorNormalize__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *a, struct DZS_VECTOR *b) {
    f32 tmp;

    tmp = sqrtf(b->x * b->x + b->y * b->y + b->z * b->z);
    a->x = b->x / tmp;
    a->y = b->y / tmp;
    a->z = b->z / tmp;
    a->w = 1.0f;
}

extern "C" void kMax2dzSetVector__FP10DZS_VECTORffff(struct DZS_VECTOR *p, f32 x, f32 y, f32 z, f32 w) {
    p->x = -x;
    p->y = -z;
    p->z = -y;
    p->w = w;
}
