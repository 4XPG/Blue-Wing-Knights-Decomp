extern "C" {

extern int rand(void);

float k_randf__Fff(float min, float max) {
    return min + (max - min) * ((float)(rand() % 2147483646) / 2147483648.0f);
}

extern float D_0047C3E0[];
extern float D_01E54690[];
extern void dzCopyMatrix__FPA16_fPA16_f(float (*dst)[16], float (*src)[16]);
extern void dzTranslateV__FPA16_fP10DZS_VECTOR(float (*md)[16], struct DZS_VECTOR *pos);
extern void dzMultiMatrix__FPA16_fPA16_f(float (*md)[16], float (*m)[16]);

void k_SetBillboradMatrixTrans__FPA16_fP10DZS_VECTOR(float (*md)[16], struct DZS_VECTOR *pos) {
    dzCopyMatrix__FPA16_fPA16_f(md, (float (*)[16])D_0047C3E0);
    dzTranslateV__FPA16_fP10DZS_VECTOR(md, pos);
    dzMultiMatrix__FPA16_fPA16_f(md, (float (*)[16])D_01E54690);
}

extern unsigned int D_004B3B3C;
void k_addTexsize__FUi(unsigned int size) {
    D_004B3B3C += size;
}

}
