typedef unsigned char u8;

typedef struct {
    u8 pad00[1];
    s8 unk1;
    u8 pad02[1];
    s8 unk3;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    void *tbl[13];
    s32 unk4C;
    u8 pad50[0x21];
    s8 unk71;
    u8 pad72[2];
    s32 unk74;
    u8 pad78[0x14];
    s32 unk8C;
    s32 unk90;
    u8 pad94[8];
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
} ADXT_WORK;

extern void ADXSJD_SetInSj(void *h, s32 sj);
extern void ADXSJD_Start(void *h);
extern void ADXAMP_Start(s32 h);
extern s32 D_004203FC[4];

void adxt_start_sj(ADXT_WORK *p, s32 sj)
{
    s32 i;

    for (i = 0; i < p->unk3; i++) {
        void *o = p->tbl[i];
        ((void (*)(void *))(*(void ***)o)[5])(o);
    }
    ADXSJD_SetInSj(p->unk4, sj);
    p->unk14 = sj;
    ADXSJD_Start(p->unk4);
    p->unk1 = 1;
    p->unk90 = -1;
    p->unk8C = 0x7FFFFFFF;
    p->unk4C = 0;
    p->unk71 = 0;
    p->unk9C = 0;
    p->unkA4 = 0;
    p->unkA0 = D_004203FC[0];
    if (p->unk74 != 0) {
        return ADXAMP_Start(p->unk74);
    }
}
