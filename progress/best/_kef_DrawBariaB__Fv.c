struct KBariaB {
    s32 unk0;
    f32 unk4;
    u8 pad8[8];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x80 - 0x20];
};
extern float D_1E51B50[16];
extern struct KBariaB D_1E525A0[20];
void dzClearRenderSetting(void);
void dzSetTextureNum(unsigned int, unsigned int);
void dzSetRenderState(_DZRENDERSTATETYPE, unsigned int);
void dzSetVertexShader(unsigned int);
void dzSetTransform(_DZTRANSFORMSTATETYPE, float (*)[16]);
void k_Begin(_DZPRIMITIVETYPE);
void k_End(void);
void kdzSetVertexData4f(int, float, float, float, float);
void _kef_DrawBariaB(void) {
    struct KBariaB *p;
    struct KBariaB *q;
    int i;
    int j;
    p = &D_1E525A0[0];
    if (*(int *)0x01E51B48 == 0) {
        return;
    }
    dzClearRenderSetting();
    dzSetTextureNum(0, -1);
    dzSetRenderState((_DZRENDERSTATETYPE)0, 0);
    dzSetRenderState((_DZRENDERSTATETYPE)1, -1);
    dzSetRenderState((_DZRENDERSTATETYPE)11, 0);
    dzSetRenderState((_DZRENDERSTATETYPE)2, 1);
    dzSetRenderState((_DZRENDERSTATETYPE)19, 1);
    dzSetRenderState((_DZRENDERSTATETYPE)20, 1);
    dzSetRenderState((_DZRENDERSTATETYPE)3, 2);
    dzSetRenderState((_DZRENDERSTATETYPE)10, 0);
    dzSetVertexShader(0x42);
    dzSetTransform((_DZTRANSFORMSTATETYPE)0, &D_1E51B50);
    k_Begin((_DZPRIMITIVETYPE)3);
    for (i = 0; i < 20; i++) {
        if (p->unk0 != 0) {
            kdzSetVertexData4f(3, 1.0f, 0.42f, 0.2f, p->unk4);
            q = p;
            for (j = 0; j < 6; j++) {
                kdzSetVertexData4f(-1, q->unk10, q->unk14, q->unk18, q->unk1C);
                q = (struct KBariaB *)((char *)q + 0x10);
            }
        }
        p++;
    }
    k_End();
}
