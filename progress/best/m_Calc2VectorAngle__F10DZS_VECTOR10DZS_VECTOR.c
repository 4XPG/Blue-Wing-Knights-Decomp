typedef struct { f32 x; f32 y; f32 z; f32 w; } DZV;
extern "C" float dzScalar__FP10DZS_VECTOR(DZV *);
extern "C" float acosf(float);

extern "C" float m_Calc2VectorAngle__F10DZS_VECTOR10DZS_VECTOR(DZV *a, DZV *b)
{
    DZV va;
    DZV vb;
    float la;
    float lb;
    float mag;

    va.x = a->x;
    va.y = a->y;
    va.z = a->z;
    va.w = a->w;
    vb.x = b->x;
    vb.y = b->y;
    vb.z = b->z;
    vb.w = b->w;
    la = dzScalar__FP10DZS_VECTOR(&va);
    lb = dzScalar__FP10DZS_VECTOR(&vb);
    mag = la * lb;
    if (mag == 0.0f)
        return 0.0f;
    return acosf((va.x * vb.x + va.y * vb.y + va.z * vb.z) / mag) * 180.0f / 3.14159265f;
}
