extern "C" struct _k_light_ball_ *D_004B37F4;
extern "C" struct _k_light_ball_ *kef_EntryLightBall__FP10DZS_VECTORP10DZS_VECTORUii(struct DZS_VECTOR *pos, struct DZS_VECTOR *param, unsigned int id, int textype) {
    struct _k_light_ball_ *p = D_004B37F4;
    int i = 0;
    while (p->use_f != 0) {
        i++;
        p = (struct _k_light_ball_ *)((char *)p + 0xa0);
        if (i >= 100) { p = 0; break; }
    }
    if (p == 0) return 0;
    p->use_f = 1;
    p->draw_f = 1;
    p->pos = pos;
    p->time = 0;
    p->scale = param->z;
    if (param->x < 0.0f) p->step = 2;
    else {
        p->step = 1;
        p->a_fps = 1.0f / ((param->x * 30.0f) / 2.0f);
    }
    p->color.a = 1.0f;
    switch (id - 0x4c) {
    case 0: p->color.r=1.0f; p->color.g=0.0f; p->color.b=0.0f; break;
    case 1: p->color.r=1.0f; p->color.g=1.0f; p->color.b=0.0f; break;
    case 2: p->color.r=0.0f; p->color.g=1.0f; p->color.b=0.0f; break;
    case 3: p->color.r=0.0f; p->color.g=0.0f; p->color.b=1.0f; break;
    case 4: p->color.r=1.0f; p->color.g=0.0f; p->color.b=1.0f; break;
    case 5: p->color.r=1.0f; p->color.g=0.5f; p->color.b=0.0f; break;
    case 6: p->color.r=1.0f; p->color.g=1.0f; p->color.b=1.0f; break;
    default: p->color.r=0.0f; p->color.g=1.0f; p->color.b=1.0f; break;
    }
    p->texType = textype;
    return p;
}
