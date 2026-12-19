extern "C" struct _M_FCS_W *GetFcsWPtr__Fv(void);
extern "C" struct _AIRCRAFT_W *GetPlayerACWPtr__Fv(void);
extern "C" float GetAngleRelPos2Z__FPC10DZS_VECTORPC10DZS_VECTORP10DZS_VECTOR(const struct DZS_VECTOR *, const struct DZS_VECTOR *, const struct DZS_VECTOR *);
extern "C" void dzUnitVector__FP10DZS_VECTOR(struct DZS_VECTOR *);
extern "C" struct _M_MISSION_CONTROL *m_GetMissionControlPtr__Fv(void);
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(struct OBJ_CORE *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern "C" void m_dzDebugOutputNoUse__FPCce(const char *, ...);
extern struct DZS_VECTOR D_004419A0;
extern struct _M_INIT_AC_INFO D_004419B0;
extern char D_00489160[];
extern char D_00489190[];
extern char D_004891B0[];
extern "C" void m_CreateEnemyAC__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    struct DZS_VECTOR Position;
    struct DZS_VECTOR Direction;
    struct DZS_VECTOR Vector;
    float Distance;
    struct DZS_VECTOR TempVector;
    float Angle;
    struct _M_INIT_AC_INFO Temp;
    unsigned char temp3;
    if (*(float *)((char *)AWPtr + 0x94) > 0.0f) {
        temp3 = *(unsigned char *)((char *)AWPtr + 0x1AD);
        if (((unsigned int)(temp3 - 0x1E) >= 2U) && (temp3 != 0x21)) {
            m_dzDebugOutputNoUse__FPCce(D_004891B0);
            return;
        }
    }
    Position.x = *(float *)((char *)AWPtr + 0x90);
    Position.y = *(float *)((char *)AWPtr + 0x94);
    Position.z = *(float *)((char *)AWPtr + 0x98);
    Position.w = *(float *)((char *)AWPtr + 0x9C);
    Direction.x = *(float *)((char *)AWPtr + 0xA0);
    Direction.y = *(float *)((char *)AWPtr + 0xA4);
    Direction.z = *(float *)((char *)AWPtr + 0xA8);
    Direction.w = *(float *)((char *)AWPtr + 0xAC);
    Vector = D_004419A0;
    Distance = GetFcsWPtr__Fv()->radar_range_dist;
    Direction.y = 0.0f;
    dzUnitVector__FP10DZS_VECTOR(&Direction);
    Position.w = 1.0f;
    Position.x += Direction.x * Distance;
    Position.z += Direction.z * Distance;
    TempVector.x = *(float *)((char *)GetPlayerACWPtr__Fv() + 0x90);
    TempVector.y = *(float *)((char *)GetPlayerACWPtr__Fv() + 0x94);
    TempVector.z = *(float *)((char *)GetPlayerACWPtr__Fv() + 0x98);
    TempVector.w = *(float *)((char *)AWPtr + 0x9C);
    Angle = GetAngleRelPos2Z__FPC10DZS_VECTORPC10DZS_VECTORP10DZS_VECTOR(&TempVector, &Position, &Vector);
    if (Position.y < m_GetMissionControlPtr__Fv()->LowLimit) {
        Position.y = m_GetMissionControlPtr__Fv()->LowLimit;
    }
    if (!(Position.y <= m_GetMissionControlPtr__Fv()->HighLimit)) {
        Position.y = m_GetMissionControlPtr__Fv()->HighLimit;
    }
    Temp = D_004419B0;
    Temp.trans = Position;
    Temp.Direction = Angle;
    Temp.Pilot = *(unsigned char *)((char *)AWPtr + 0x1AD);
    Temp.Id = *(unsigned char *)((char *)AWPtr + 0x1A8);
    Temp.objectClass = *(unsigned char *)((char *)AWPtr + 0x1AA);
    m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(&AWPtr->c, &Temp);
    m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr, &Temp);
    m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr);
    *(unsigned char *)((char *)AWPtr + 0x1AB) = 0;
    m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr);
    *(s16 *)((char *)AWPtr + 0x3DA) = 0x1E;
    *(s16 *)((char *)AWPtr + 0x3DC) = 0x1E;
    m_dzDebugOutputNoUse__FPCce(D_00489160, *(unsigned char *)((char *)AWPtr + 0x1B3), *(char **)(*(char **)((char *)AWPtr + 0x2D8) + 8));
    m_dzDebugOutputNoUse__FPCce(D_00489190, *(unsigned char *)((char *)AWPtr + 0x1B3), AWPtr);
}
