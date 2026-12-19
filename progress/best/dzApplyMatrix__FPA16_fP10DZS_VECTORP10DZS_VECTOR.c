extern float *D_004B3260;

extern int sceVu0ApplyMatrix(void *dvp, float (*m)[16], void *svp);

int dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*m)[16], void *svp, void *dvp)
{
    return sceVu0ApplyMatrix(dvp, m ? m : (float (*)[16]) D_004B3260, svp);
}
