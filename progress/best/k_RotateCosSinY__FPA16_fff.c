
extern "C" {

extern void dzMultiMatrix__FPA16_fPA16_f(float *md, float *m);

void k_SetARGB__FP8DZS_ARGBffff(struct DZS_ARGB *p, f32 a, f32 r, f32 g, f32 b) {
    p->a = a;
    p->r = r;
    p->g = g;
    p->b = b;
}

void k_RotateCosSinX__FPA16_fff(float *m, f32 cs, f32 sn) {
    float mat[16];
    float *rot;

    rot = mat;
    rot[0] = 1.0f; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = cs;
    rot += 2;
    rot[0] = sn; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = -sn;
    rot += 2;
    rot[0] = cs; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 1.0f;
    dzMultiMatrix__FPA16_fPA16_f(m, mat);
}

void k_RotateCosSinY__FPA16_fff(float *m, f32 cs, f32 sn) {
    float mat[16];
    float *rot;

    rot = mat;
    rot[0] = cs; rot[1] = 0.0f;
    rot += 2;
    rot[0] = -sn; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 1.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 0.0f;
    rot += 2;
    rot[0] = sn; rot[1] = 0.0f;
    rot += 2;
    rot[0] = cs; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 0.0f;
    rot += 2;
    rot[0] = 0.0f; rot[1] = 1.0f;
    dzMultiMatrix__FPA16_fPA16_f(m, mat);
}

}
