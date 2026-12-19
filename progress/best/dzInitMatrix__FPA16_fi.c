extern float (*D_004B3260)[16];
extern s32 D_004B3264, D_004B3268;
extern float (*D_004B3250)[16];
extern int sceVu0InversMatrix(float (*)[16]);
extern "C" int dzInvertMatrix__FPA16_f(float (*m)[16]) {
    return sceVu0InversMatrix(m ? m : D_004B3260);
}
extern "C" void dzRotateZ__FPA16_ff(float (*)[16], float);
extern "C" void dzRotateY__FPA16_ff(float (*)[16], float);
extern "C" void dzRotateX__FPA16_ff(float (*)[16], float);
extern "C" void dzRotateXYZ__FPA16_ffff(float (*m)[16], float rx, float ry, float rz) {
    dzRotateZ__FPA16_ff(m, rz);
    dzRotateY__FPA16_ff(m, ry);
    dzRotateX__FPA16_ff(m, rx);
}
extern "C" void sceVu0UnitMatrix(void);
extern "C" void dzInitMatrix__FPA16_fi(float (*m)[16], int n) {
    D_004B3268 = n;
    D_004B3250 = m;
    D_004B3264 = 1;
    D_004B3260 = m;
    sceVu0UnitMatrix();
}
extern "C" void dzRotateZXY__FPA16_ffff(float (*m)[16], float rx, float ry, float rz) {
    dzRotateY__FPA16_ff(m, ry);
    dzRotateX__FPA16_ff(m, rx);
    dzRotateZ__FPA16_ff(m, rz);
}
