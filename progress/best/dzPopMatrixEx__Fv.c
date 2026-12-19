extern float sqrtf(float);
extern float *D_004B3260;
extern s32 D_004B3264;
extern int sceVu0UnitMatrix(float (*m)[16]);

f32 dzUnitVector(struct DZS_VECTOR *v) {
    f32 mag, inv;
    if (v->x == 0.0f && v->y == 0.0f && v->z == 0.0f) return 0.0f;
    mag = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (mag < 0.0f) {
        v->z = 0.0f; v->y = 0.0f; v->x = 0.0f;
        return 0.0f;
    }
    inv = 1.0f / mag;
    v->x *= inv; v->y *= inv; v->z *= inv;
    return mag;
}

void dzUnitTransPortion(float (*m)[16]) {
    float *p = (float *)m;
    if (p == 0) p = D_004B3260;
    p[12] = 0.0f; p[13] = 0.0f; p[14] = 0.0f;
}

int dzUnitMatrix(float (*m)[16]) {
    if (m == 0) m = (float (*)[16])D_004B3260;
    return sceVu0UnitMatrix(m);
}

s32 dzPopMatrixEx(void) {
    s32 n = D_004B3264 - 1;
    if (n <= 0) return 0;
    D_004B3264 = n;
    D_004B3260 = (float *)((char *)D_004B3260 - 0x40);
    return 1;
}
