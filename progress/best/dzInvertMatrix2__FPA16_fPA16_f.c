typedef float MATRIX[4][4];

extern MATRIX *D_004B3260;
extern void sceVu0InversMatrix(MATRIX *m);

void dzInvertMatrix2__FPA16_fPA16_f(MATRIX *md, MATRIX *ms)
{
    if (md == 0)
        md = D_004B3260;
    sceVu0InversMatrix(md);
}
