struct _AIRCRAFT_W;
struct DZS_VECTOR;

extern "C" void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*matrix)[16], struct DZS_VECTOR *src, struct DZS_VECTOR *dst);
extern "C" void dzUnitVector__FP10DZS_VECTOR(struct DZS_VECTOR *v);
extern "C" float acosf(float x);

extern "C" float m_GetRollAngleToPlane__FPC11_AIRCRAFT_WPC10DZS_VECTOR(struct _AIRCRAFT_W *AWPtr, struct DZS_VECTOR *PositionPtr)
{
    struct DZS_VECTOR LocalPosition;
    float Angle;

    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((float (*)[16])((char *)AWPtr + 0x50), PositionPtr, &LocalPosition);
    LocalPosition.z = 0.0f;
    LocalPosition.w = 0.0f;
    dzUnitVector__FP10DZS_VECTOR(&LocalPosition);
    Angle = acosf(LocalPosition.y);
    return Angle;
}
