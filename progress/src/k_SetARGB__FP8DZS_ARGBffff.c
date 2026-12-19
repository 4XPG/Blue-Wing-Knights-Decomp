extern "C" {
void k_SetARGB__FP8DZS_ARGBffff(struct DZS_ARGB *p, f32 a, f32 r, f32 g, f32 b) {
    p->a = a;
    p->r = r;
    p->g = g;
    p->b = b;
}
}
