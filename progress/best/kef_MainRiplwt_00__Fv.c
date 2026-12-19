extern int D_004B3868;
extern int D_004B386C;
extern float *D_004B2948;
extern float D_004B3C34;
extern float D_0045D310[4];
extern float D_0045D320[4];
extern float D_0045D330[4];
extern float D_0045D340[4];
extern float D_0045D350[4];
extern float D_0045D360[4];
void dzUnitMatrix__FPA16_f(float *, int);
void dzTranslateV__FPA16_fP10DZS_VECTOR(float *, void *);
void dzScale__FPA16_ffff(float *, float, float, float);
void dzRotateY__FPA16_ff(float *, float);
void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float *, void *, void *);
struct KMainView {
    u8 unk0;
    u8 pad01[3];
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    s32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[4];
    f32 vecs[24];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    s32 unkC0;
    u8 padC4[0xD0 - 0xC4];
};
void kef_MainRiplwt_00__Fv(void) {
    struct KMainView *krplw = (struct KMainView *)D_004B386C;
    int i = 0;
    float m[16];
    D_004B3868 = 0;
    do {
        if (krplw->unk4 == krplw->unk8) {
            krplw->unk0 = 0;
        } else if (krplw->unk0 != 0) {
            dzUnitMatrix__FPA16_f(m, ++D_004B3868);
            if (krplw->unkC0 != 0) {
                krplw->unkB4 += *D_004B2948;
            }
            krplw->unkA0 += krplw->unkB0;
            krplw->unkA4 += krplw->unkB4;
            krplw->unkA8 += krplw->unkB8;
            dzTranslateV__FPA16_fP10DZS_VECTOR(m, &krplw->unkA0);
            dzScale__FPA16_ffff(m, krplw->unk30 * krplw->unk38, 1.0f, krplw->unk30 * krplw->unk38);
            dzRotateY__FPA16_ff(m, D_004B3C34);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D310, &krplw->vecs[0]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D320, &krplw->vecs[4]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D330, &krplw->vecs[8]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D340, &krplw->vecs[12]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D350, &krplw->vecs[16]);
            dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m, D_0045D360, &krplw->vecs[20]);
            krplw->unk2C = (((unsigned int)(255.0f * krplw->unkC) & 0xFF) << 24) |
                           (((unsigned int)(255.0f * krplw->unk10) & 0xFF) << 16) |
                           (((unsigned int)(255.0f * krplw->unk14) & 0xFF) << 8) |
                           ((unsigned int)(255.0f * krplw->unk18) & 0xFF);
            krplw->unk4++;
            krplw->unk30 += krplw->unk34;
            krplw->unkC += krplw->unk1C;
            krplw->unk10 += krplw->unk20;
            krplw->unk14 += krplw->unk24;
            krplw->unk18 += krplw->unk28;
        }
        krplw++;
        i++;
    } while (i < 0x40);
}
