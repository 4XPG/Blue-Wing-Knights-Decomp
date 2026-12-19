extern "C" void dzScale__FPA16_ffff(void *m, f32 sx, f32 sy, f32 sz) {
    f32 *p = (f32*)m;
    p[0] *= sx; p[1] *= sx; p[2] *= sx; p[3] *= sx;
    p[4] *= sy; p[5] *= sy; p[6] *= sy; p[7] *= sy;
    p[8] *= sz; p[9] *= sz; p[10] *= sz; p[11] *= sz;
}
