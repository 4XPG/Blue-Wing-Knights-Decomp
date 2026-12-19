extern float k_randf__Fff(float, float);

struct KefPool {
    unsigned char f0; unsigned char f1; unsigned char f2; unsigned char pad3;
    s32 f4; unsigned int life;
    float fa; float fr; float fg; float fb;
    float da; float dr; float dg; float db;
    float pad2c; float scale; float size_ratio; float fst_size; float angle;
    char pad40[0x60];
    float posx; float posy; float posz; float posw;
    float transx; float transy; float transz; float transw;
    char padCC[16];
};
struct KefPool *D_004B386C;
void kef_EntryRiplwt_00__FP9_k_eff_w_(struct _k_eff_w_ *kefw) {
    s32 i;
    struct KefPool *p;
    i = 0;
    p = D_004B386C;
    for (;;) {
        if (p->f0 == 0) {
            break;
        }
        i++;
        p++;
        if (i >= 0x40) {
            p = (struct KefPool *)0;
            break;
        }
    }
    if (p != (struct KefPool *)0) {
        p->f0 = 1;
        p->f1 = 1;
        p->f2 = 0;
        p->f4 = 0;
        p->fst_size = kefw->fst_size;
        p->angle = (3.1415927f * k_randf__Fff(-180.0f, 180.0f)) / 180.0f;
        p->scale = k_randf__Fff(0.8f, 1.0f);
        p->posx = kefw->pos.x;
        p->posy = kefw->pos.y;
        p->posz = kefw->pos.z;
        p->posw = 1.0f;
        p->life = kefw->life;
        p->size_ratio = (kefw->last_size / kefw->fst_size) / (float)(kefw->life - 1);
        p->da = (kefw->la - kefw->fa) / (float)(kefw->life - 1);
        p->dr = (kefw->lr - kefw->fr) / (float)(kefw->life - 1);
        p->dg = (kefw->lg - kefw->fg) / (float)(kefw->life - 1);
        p->db = (kefw->lb - kefw->fb) / (float)(kefw->life - 1);
        p->fa = kefw->fa;
        p->fr = kefw->fr;
        p->fg = kefw->fg;
        p->fb = kefw->fb;
        p->transx = kefw->trans_v.x;
        p->transy = kefw->trans_v.y;
        p->transz = kefw->trans_v.z;
    }
}
