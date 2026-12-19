#ifdef __cplusplus
extern "C" {
#endif

extern struct _k_burner_ *D_004B36D4;
extern s32 D_004B36D0;
extern struct DZS_VECTOR D_004598E0[4];
extern struct DZS_VECTOR D_00459920[4];
extern struct DZS_VECTOR D_00459960[4];
extern struct DZS_VECTOR D_004599A0[4];
extern f32 D_00459948;
extern f32 D_00459958;
extern f32 D_00459988;
extern f32 D_00459998;
extern f32 D_004599C8;
extern f32 D_004599D8;
extern f32 D_01E5BD80[3];
extern f32 D_01E5C84C;

extern void k_SetBillboradMatrixTrans__FPA16_fP10DZS_VECTOR(float (*)[16], struct DZS_VECTOR *);
extern void dzScale__FPA16_ffff(float (*)[16], f32, f32, f32);
extern void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*)[16], struct DZS_VECTOR *, struct DZS_VECTOR *);
extern void dzUnitMatrix__FPA16_f(float (*)[16]);
extern void dzRotateZ__FPA16_ff(float (*)[16], f32);
extern void dzMultiMatrix2__FPA16_fPA16_fPA16_f(float (*)[16], float (*)[16], float (*)[16]);
extern f32 k_randf__Fff(f32, f32);
extern f32 dzScalar__FP10DZS_VECTOR(struct DZS_VECTOR *);

void kef_MainBurner__Fv(void) {
    int i;
    int j;
    struct _k_burner_ *p;
    float m[16];
    float mz[16];
    float *ft;
    struct DZS_VECTOR sub;
    float len;
    f32 rnd;

    p = D_004B36D4;
    D_004B36D0 = 0;
    for (i = 0; i < 0x20; i++, p++) {
        if (p->use_f == 0) continue;
        D_004B36D0++;
        p->disp_f = 1;
        ft = (float *)p->m;
        p->pos.x = ft[12];
        p->pos.y = ft[13];
        p->pos.z = ft[14];
        p->pos.w = 1.0f;
        k_SetBillboradMatrixTrans__FPA16_fP10DZS_VECTOR((float (*)[16])m, &p->pos);
        dzScale__FPA16_ffff((float (*)[16])m, p->size, p->size, p->size);
        for (j = 0; j < 4; j++) {
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float (*)[16])m, &D_004598E0[j], &p->v0[j]);
        }
        dzUnitMatrix__FPA16_f((float (*)[16])m);
        dzUnitMatrix__FPA16_f((float (*)[16])mz);
        dzRotateZ__FPA16_ff((float (*)[16])mz, p->rot_z);
        dzMultiMatrix2__FPA16_fPA16_fPA16_f((float (*)[16])m, p->m, (float (*)[16])mz);
        dzScale__FPA16_ffff((float (*)[16])m, p->size, p->size, p->size);
        rnd = k_randf__Fff(-2.5f, -3.0f);
        D_004599C8 = rnd;
        D_004599D8 = rnd;
        rnd = k_randf__Fff(-2.5f, -3.0f);
        D_00459988 = rnd;
        D_00459998 = rnd;
        rnd = k_randf__Fff(-2.5f, -3.0f);
        D_00459948 = rnd;
        D_00459958 = rnd;
        for (j = 0; j < 4; j++) {
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float (*)[16])m, &D_00459920[j], &p->v1[j]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float (*)[16])m, &D_00459960[j], &p->v2[j]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float (*)[16])m, &D_004599A0[j], &p->v3[j]);
        }
        if (p->fix_u1 > 1.0f) p->fix_u1 = p->fix_u1 - 1.0f;
        if (p->fix_u2 > 1.0f) p->fix_u2 = p->fix_u2 - 1.0f;
        p->rot_z = p->rot_z + ((3.1415927f * k_randf__Fff(20.0f, 40.0f)) / 180.0f);
        p->ap = k_randf__Fff(0.4f, 1.0f);
        if (p->step == 0) {
            p->as = p->as + 0.0321f;
            if (p->as > 1.0f) {
                p->step = 1;
                p->as = 1.0f;
            }
        }
        if (p->step == 3) {
            p->as = p->as - 0.0321f;
            if (p->as < 0.0f) {
                p->use_f = 0;
                p->as = 0.0f;
            }
        }
        sub.x = D_01E5BD80[0] - p->pos.x;
        sub.y = D_01E5BD80[1] - p->pos.y;
        sub.z = D_01E5BD80[2] - p->pos.z;
        len = dzScalar__FP10DZS_VECTOR(&sub);
        if (D_01E5C84C < len) {
            p->disp_f = 0;
            D_004B36D0--;
        }
    }
}

#ifdef __cplusplus
}
#endif
