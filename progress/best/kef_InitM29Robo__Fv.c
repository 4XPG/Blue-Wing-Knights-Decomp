extern void _kef_InitBaria(void);
extern void _kef_CreateBariaModel(void);
extern void _kef_DrawBariaB(void);
extern s32 D_004B3870;
extern s32 D_01E51B28[64];
extern s32 D_01E51D04[64];
extern s32 D_01E51B48[64];
struct KefS1 { char p0[8]; s32 a; s32 b; char p1[20]; s32 c; s32 d; char p2[12]; };
struct KefS2 { s32 a; char p0[108]; s32 b; char p1[108]; };
extern struct KefS1 D_01E51D10[3];
extern struct KefS2 D_01E51DC0[9];

void kef_SetLaserPower(int pawaa) {
    D_004B3870 = pawaa;
}

void kef_M29BariaKiero(void) {
    D_01E51D04[0] = 1;
}

void kef_DrawM29Baria(void) {
    if (D_01E51B48[0] != 0) {
        _kef_DrawBariaB();
    }
}

void kef_InitM29Robo(void) {
    struct KefS1 *p;
    struct KefS2 *q;
    s32 i;
    D_004B3870 = 2;
    _kef_InitBaria();
    D_01E51B28[0] = 0;
    p = D_01E51D10;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    p++;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    p++;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    _kef_CreateBariaModel();
    q = D_01E51DC0;
    for (i = 0; i < 9; i++) {
        q->a = 0;
        q->b = 0;
        q++;
    }
}
