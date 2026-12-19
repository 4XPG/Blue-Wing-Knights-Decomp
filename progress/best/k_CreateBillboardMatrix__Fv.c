extern "C" {
extern float D_0047C3E0[]; extern float D_1E54690[]; extern float D_1E5BCC0[];
extern float D_004B32B0; extern float D_004B3B30, D_004B3B34, D_004B3B38, D_004B3B40;
extern void dzCopyMatrix__FPA16_fPA16_f(float *, float *);
extern void dzInvertMatrix2__FPA16_fPA16_f(float *, float *);
extern void dzRotateZXY__FPA16_ffff(float *, float, float, float);
extern float asinf(float); extern float atan2f(float,float);
void k_CreateBillboardMatrix__Fv(void) {
 D_004B3B40 = D_004B32B0;
 dzInvertMatrix2__FPA16_fPA16_f(D_1E54690, D_1E5BCC0);
 D_004B3B30 = asinf(-*(float *)0x01E546B4);
 D_004B3B34 = atan2f(*(float *)0x01E546B0, *(float *)0x01E546B8);
 D_004B3B38 = atan2f(*(float *)0x01E54694, *(float *)0x01E546A4);
 dzCopyMatrix__FPA16_fPA16_f(D_1E54690, D_0047C3E0);
 dzRotateZXY__FPA16_ffff(D_1E54690, D_004B3B30, D_004B3B34, 0.0f);
 *(int *)0x01E546C0 = 0; *(int *)0x01E546C4 = 0; *(int *)0x01E546C8 = 0;
}
}
