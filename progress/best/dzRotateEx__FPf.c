extern "C" void dzRotateZ__FPA16_ff(void *m, f32 a);
extern "C" void dzRotateY__FPA16_ff(void *m, f32 a);
extern "C" void dzRotateX__FPA16_ff(void *m, f32 a);
void dzRotateEx(f32 *ang) {
    f32 a = ang[0], b = ang[1];
    dzRotateZ__FPA16_ff(0, ang[2]);
    dzRotateY__FPA16_ff(0, b);
    dzRotateX__FPA16_ff(0, a);
}
