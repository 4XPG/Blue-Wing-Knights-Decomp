extern float sqrtf(float);

f32 dzScalar2(struct DZS_VECTOR *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

f32 dzScalar(struct DZS_VECTOR *v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}
