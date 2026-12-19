extern f32 powf(f32, f32);
f32 S_GetHermiteSpline(f32 prev, f32 next, f32 next2, f32 t) {
    f32 m1;
    f32 m2;
    f32 out;
    f32 c3;
    f32 c2;
    m1 = next - prev;
    m2 = next2 - next;
    c3 = 2.0f * prev;
    c3 += -2.0f * next;
    c3 += m1;
    c3 += m2;
    c2 = -3.0f * prev;
    c2 += 3.0f * next;
    c2 += -2.0f * m1;
    c2 += -1.0f * m2;
    out = c3 * powf(t, 3.0f) + c2 * powf(t, 2.0f) + m1 * t + prev;
    return out;
}
