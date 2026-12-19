extern "C" {
float atanf(float);
float atan2f(float, float);
float fabsf(float);
float sqrtf(float);
}
void dzApplyMatrix(float (*)[16], struct DZS_VECTOR *, struct DZS_VECTOR *);

void CalcAoaAoss(struct _COEFFICIENT *ConstPtr, struct _AIRCRAFT_W *AWPtr)
{
    dzApplyMatrix((float (*)[16])((float *)AWPtr + 0x14), (struct DZS_VECTOR *)((float *)AWPtr + 0x28), (struct DZS_VECTOR *)((float *)AWPtr + 0x48));
    if (((float *)AWPtr)[0x34] > 0.0f) {
        ConstPtr->AOA = atanf(-((float *)AWPtr)[0x49] / sqrtf(((float *)AWPtr)[0x48] * ((float *)AWPtr)[0x48] + ((float *)AWPtr)[0x4A] * ((float *)AWPtr)[0x4A]));
        if (fabsf(ConstPtr->AOA) < 1.5358899f) {
            ConstPtr->AOSS = atan2f(-((float *)AWPtr)[0x48], ((float *)AWPtr)[0x4A]);
        } else {
            ConstPtr->AOSS = 0.0f;
        }
    } else {
        ConstPtr->AOSS = 0.0f;
        ConstPtr->AOA = 0.0f;
    }
    ((float *)AWPtr)[0x46] = ConstPtr->AOA;
    ((float *)AWPtr)[0x47] = ConstPtr->AOSS;
}
