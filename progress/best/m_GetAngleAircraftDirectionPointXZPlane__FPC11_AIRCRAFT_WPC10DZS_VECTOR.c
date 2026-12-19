struct _AIRCRAFT_W;
struct DZS_VECTOR;

extern "C" void dzUnitVector__FP10DZS_VECTOR(struct DZS_VECTOR *v);
extern "C" float dzInnerProduct__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *a, struct DZS_VECTOR *b);
extern "C" float acosf(float x);

extern "C" float m_GetAngleAircraftDirectionPointXZPlane__FPC11_AIRCRAFT_WPC10DZS_VECTOR(struct _AIRCRAFT_W *AWPtr, struct DZS_VECTOR *PositionPtr)
{
    struct DZS_VECTOR Position;
    struct DZS_VECTOR Direction;
    float Angle;

    Position.y = 0.0f;
    Position.x = PositionPtr->x - *(float *)((char *)AWPtr + 0x90);
    Position.z = PositionPtr->z - *(float *)((char *)AWPtr + 0x98);
    Position.w = 0.0f;
    Direction.x = *(float *)((char *)AWPtr + 0xC0);
    Direction.y = 0.0f;
    Direction.z = *(float *)((char *)AWPtr + 0xC8);
    Direction.w = 0.0f;
    dzUnitVector__FP10DZS_VECTOR(&Position);
    dzUnitVector__FP10DZS_VECTOR(&Direction);
    Angle = dzInnerProduct__FP10DZS_VECTORP10DZS_VECTOR(&Position, &Direction);
    if (Angle > 1.0f)
        Angle = 1.0f;
    if (Angle < -1.0f)
        Angle = -1.0f;
    return acosf(Angle);
}
