extern float sqrtf(float);
f32 dzUnitVector(struct DZS_VECTOR *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 mag = sqrtf(x * x + y * y + z * z);
    if (mag < 0.0f) {
        v->z = 0.0f;
        v->y = 0.0f;
        v->x = 0.0f;
        return 0.0f;
    } else {
        f32 div = 1.0f / mag;
        v->x *= div;
        v->y *= div;
        v->z *= div;
    }
    return mag;
}
