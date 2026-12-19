void k_ConvColor2ARGB__FP8DZS_ARGBUi(struct DZS_ARGB *c, u32 color)
{
    c->a = (f32)((color >> 24) & 0xFF) / 255.0f;
    c->r = (f32)((color >> 16) & 0xFF) / 255.0f;
    c->g = (f32)((color >> 8) & 0xFF) / 255.0f;
    c->b = (f32)(color & 0xFF) / 255.0f;
}
