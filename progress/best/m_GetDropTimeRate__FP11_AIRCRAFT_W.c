extern "C" {
typedef struct { float x, y, z, w; } M_ARM_VEC __attribute__((aligned(16)));
s32 IsWorldMapKind__Fv(void);
void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float *, M_ARM_VEC *, M_ARM_VEC *);
extern unsigned char D_004500C0[] __attribute__((aligned(16)));

float m_GetDropTimeRate__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    float TimerRate = 0.0f;
    M_ARM_VEC Y;
    M_ARM_VEC YLocal;
    float DotProduct;

    if ((*(unsigned char *)((char *)AWPtr + 0x1A8) < 0x72) ||
        (*(unsigned char *)((char *)AWPtr + 0x1A8) >= 0x83) ||
        (IsWorldMapKind__Fv() == 0)) {
        *(M_ARM_VEC *)&Y = *(M_ARM_VEC *)D_004500C0;
        dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float *)((char *)AWPtr + 0x10), &Y, &YLocal);
        DotProduct = Y.x * YLocal.x + Y.y * YLocal.y + Y.z * YLocal.z;
        if (DotProduct > 0.0f) {
            TimerRate = DotProduct;
        }
    }
    return TimerRate;
}
}
