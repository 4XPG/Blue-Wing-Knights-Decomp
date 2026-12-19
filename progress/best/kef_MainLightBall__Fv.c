struct LBALL2 { int f0; unsigned int f4; float v8[3]; int fC; float f10; float f14; float f18; float f1C; float f20; float f24; int f28; float vec30[4]; float vec40[4]; float vec50[4]; float vec60[4]; float vec70[4]; float vec80[4]; int f90; int f94; unsigned char pad[8]; };
extern struct LBALL2 *D_004B37F4;
extern float D_0045BAC0[];
extern float D_0045BAE0[];
extern float D_0045BAF0[];
extern float D_0045BB00[];
extern float D_0045BB10[];
extern "C" void dummyx(void);
void dzUnitMatrix(float *);
void k_SetBillboradMatrixTrans(float *, float *);
void dzScale(float *, float, float, float);
void dzApplyMatrix(float *, float *, float *);
void kef_MainLightBall(void) {
    struct LBALL2 *p;
    int i;
    float mtx[16];
    int color;
    p = D_004B37F4;
    i = 0;
    do {
        if (p->f0 != 0) {
            switch (p->f28) {
            case 2:
                break;
            case 0:
                p->f14 = p->f14 + p->f10;
                if (p->f14 >= 1.0f) {
                    p->f14 = 1.0f;
                    p->f28 = 1;
                }
                break;
            case 1:
                p->f14 = p->f14 - p->f10;
                if (p->f14 <= 0.0f) {
                    p->f14 = 0.0f;
                    p->f28 = 0;
                }
                break;
            }
            dzUnitMatrix(mtx);
            k_SetBillboradMatrixTrans(mtx, p->v8);
            dzScale(mtx, p->f24, p->f24, 1.0f);
            dzApplyMatrix(mtx, D_0045BAC0, p->vec30);
            dzApplyMatrix(mtx, D_0045BAE0, p->vec50);
            dzApplyMatrix(mtx, D_0045BAF0, p->vec60);
            dzApplyMatrix(mtx, D_0045BB00, p->vec70);
            dzApplyMatrix(mtx, D_0045BB10, p->vec80);
            color = (((int)(255.0f * p->f20) & 0xFF) << 8) | (((int)(255.0f * p->f14) & 0xFF) << 24) | (((int)(255.0f * p->f18) & 0xFF) << 16);
            p->f90 = ((int)(255.0f * p->f1C) & 0xFF) | color;
            p->fC = p->fC + 1;
        }
        i++;
        p++;
    } while (i < 0x64);
}
