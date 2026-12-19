struct LBALL { int f0; unsigned char pad0[0x10]; float f14; float f18; float f1C; float f20; unsigned char pad1[0xC]; float inner[6][4]; int f94; unsigned char pad2[0x8]; };
extern int D_004B37F0;
extern struct LBALL *D_004B37F4;
extern struct DZS_TEXLIST D_4B3980;
extern float D_0047C3E0[16];
extern float D_0045BB20[];
extern "C" void dummyx(void);
void dzClearRenderSetting(void);
void dzSetTexture(struct DZS_TEXLIST *);
void dzSetTextureNum(unsigned int, unsigned int);
void dzSetRenderState(int, int);
void dzSetVertexShader(unsigned int);
void dzSetTransform(int, float *);
void k_Begin(int);
void k_End(void);
void kdzSetVertexData2f(int, int, float, float);
void kdzSetVertexData4f(int, float, float, float, float);
void kef_DrawLightBall(void) {
    struct LBALL *p;
    int i;
    int j;
    float *table;
    if (D_004B37F0 != 0) {
        dzClearRenderSetting();
        dzSetTexture(&D_4B3980);
        dzSetTextureNum(0, 0);
        dzSetRenderState(0, 0);
        dzSetRenderState(1, -1);
        dzSetRenderState(2, 1);
        dzSetRenderState(5, 0);
        dzSetRenderState(0x13, 1);
        dzSetRenderState(0x14, 0);
        dzSetRenderState(0xA, 0);
        dzSetVertexShader(0x142);
        dzSetTransform(0, D_0047C3E0);
        k_Begin(3);
        p = D_004B37F4;
        i = 0;
        do {
            if (p->f0 != 0) {
                kdzSetVertexData4f(3, p->f18, p->f1C, p->f20, p->f14);
                j = 0;
                do {
                    table = &D_0045BB20[p->f94 * 0x30 / 4 + j * 2];
                    kdzSetVertexData2f(8, p->f94, table[0], table[1]);
                    kdzSetVertexData4f(-1, p->inner[j][0], p->inner[j][1], p->inner[j][2], 1.0f);
                    j++;
                } while (j < 6);
            }
            i++;
            p++;
        } while (i < 0x64);
        k_End();
    }
}
