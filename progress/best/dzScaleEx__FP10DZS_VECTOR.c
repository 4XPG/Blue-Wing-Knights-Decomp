extern "C" void dzScale__FPA16_ffff(float (*m)[17], float x, float y, float z);

void dzScaleEx(struct DZS_VECTOR *v) {
    return dzScale__FPA16_ffff(0, v->x, v->y, v->z);
}
