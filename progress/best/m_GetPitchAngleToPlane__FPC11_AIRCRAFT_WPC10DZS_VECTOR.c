struct _AIRCRAFT_W;
struct DZS_VECTOR;

extern "C" void dzUnitVector__FP10DZS_VECTOR(struct DZS_VECTOR *v);
extern "C" float dzInnerProduct__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *a, struct DZS_VECTOR *b);
extern "C" float acosf(float x);

extern "C" float m_GetPitchAngleToPlane__FPC11_AIRCRAFT_WPC10DZS_VECTOR(struct _AIRCRAFT_W *AWPtr, struct DZS_VECTOR *PositionPtr)
{
    struct DZS_VECTOR LocalPosition;
    struct DZS_VECTOR UpVector;
    float Angle;

    LocalPosition.x = PositionPtr->x - *(float *)((char *)AWPtr + 0x90);
    LocalPosition.y = PositionPtr->y - *(float *)((char *)AWPtr + 0x94);
    LocalPosition.z = PositionPtr->z - *(float *)((char *)AWPtr + 0x98);
    LocalPosition.w = 0.0f;
    UpVector.x = *(float *)((char *)AWPtr + 0xC0);
    UpVector.y = *(float *)((char *)AWPtr + 0xC4);
    UpVector.z = *(float *)((char *)AWPtr + 0xC8);
    UpVector.w = 0.0f;
    dzUnitVector__FP10DZS_VECTOR(&LocalPosition);
    dzUnitVector__FP10DZS_VECTOR(&UpVector);
    Angle = dzInnerProduct__FP10DZS_VECTORP10DZS_VECTOR(&LocalPosition, &UpVector);
    if (Angle > 1.0f)
        Angle = 1.0f;
    if (Angle < -1.0f)
        Angle = -1.0f;
    return acosf(Angle);
}
