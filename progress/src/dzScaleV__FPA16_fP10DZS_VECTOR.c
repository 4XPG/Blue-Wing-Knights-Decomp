void dzScale__FPA16_ffff(float (*m)[16], float x, float y, float z);

void dzScaleV__FPA16_fP10DZS_VECTOR(float (*m)[16], struct DZS_VECTOR *v)
{
    dzScale__FPA16_ffff(m, v->x, v->y, v->z);
}
