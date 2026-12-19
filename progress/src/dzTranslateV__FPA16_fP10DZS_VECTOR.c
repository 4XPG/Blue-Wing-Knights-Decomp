/* identical to dzScaleV__FPA16_fP10DZS_VECTOR (matched), with its names changed by decompdecomp */
void dzTranslate__FPA16_ffff(float (*m)[16], float x, float y, float z);

void dzTranslateV__FPA16_fP10DZS_VECTOR(float (*m)[16], struct DZS_VECTOR *v)
{
    dzTranslate__FPA16_ffff(m, v->x, v->y, v->z);
}
