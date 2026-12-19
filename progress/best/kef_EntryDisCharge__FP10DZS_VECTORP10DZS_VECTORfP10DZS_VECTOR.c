extern "C" {

struct KefSpark {
    int active;
    float unk4;
    float unk8;
    float unkC;
    struct DZS_VECTOR start;
    struct DZS_VECTOR end;
    struct DZS_VECTOR dir;
    float colR;
    float colG;
    float colB;
    float colA;
    int unk50;
    int pad[3];
};

extern struct KefSpark D_01E48E50[];

extern void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *dst, struct DZS_VECTOR *src);
extern float dzScalar__FP10DZS_VECTOR(struct DZS_VECTOR *v);
extern float k_randf__Fff(float lo, float hi);

void kef_EntryDisCharge__FP10DZS_VECTORP10DZS_VECTORfP10DZS_VECTOR(struct DZS_VECTOR *s, struct DZS_VECTOR *e, float r, struct DZS_VECTOR *trans_v)
{
    struct KefSpark *p;
    struct DZS_VECTOR *padd;
    struct DZS_VECTOR sv;
    float sc;
    int i;

    p = D_01E48E50;
    i = 0;
    while (p->active) {
        i++;
        p++;
        if (i >= 10) {
            p = 0;
            break;
        }
    }
    if (p != 0) {
        p->active = 1;
        p->unk4 = 0;
        p->unk50 = 0;
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&p->start, s);
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&p->end, e);
        sv.x = e->x - s->x;
        sv.y = e->y - s->y;
        sv.z = e->z - s->z;
        sv.w = 1.0f;
        sc = dzScalar__FP10DZS_VECTOR(&sv);
        padd = &p->dir;
        padd->x = sv.x / sc;
        padd->y = sv.y / sc;
        padd->z = sv.z / sc;
        padd->w = 1.0f;
        padd->x *= sc / 4.0f;
        padd->y *= sc / 4.0f;
        padd->z *= sc / 4.0f;
        p->unk8 = k_randf__Fff(0.0f, 1.0f);
        p->unkC = r;
        p->colR = trans_v->x;
        p->colG = trans_v->y;
        p->colB = trans_v->z;
        p->colA = 1.0f;
    }
}

}
