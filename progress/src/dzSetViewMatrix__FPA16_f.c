extern float (*D_004B32D0)[16];
extern int dzClearMatrix__Fv(void);

int dzSetViewMatrix__FPA16_f(float (*pMatrix)[16])
{
    D_004B32D0 = pMatrix;
    return dzClearMatrix__Fv();
}
