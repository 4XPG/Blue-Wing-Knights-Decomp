extern float *D_004B3260;
extern void sceVu0TransposeMatrix(void *mp, void *md);

void dzTransposeMatrix__FPA16_f(float (*m)[16])
{
    float *mp = m ? (float *)m : D_004B3260;

    sceVu0TransposeMatrix(mp, mp);
}
