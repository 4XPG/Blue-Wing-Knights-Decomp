extern "C" {
struct _M_MISSION_CONTROL *GetMissionControlPtr__Fv(void);
struct _AIRCRAFT_W *m_GetAircraftWPtr__Fi(int);
void m_RetreatAC__FP11_AIRCRAFT_WPC10DZS_VECTOR(struct _AIRCRAFT_W *, struct DZS_VECTOR *);

void m_ForceACStatusNonTarget__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    *(unsigned char *)((char *)AWPtr + 0x1AA) = 1;
}

void m_SetExtraForce__FPC10DZS_VECTORf(struct DZS_VECTOR *ForceVectorPtr, float Rate)
{
    struct _M_MISSION_CONTROL *MissionControlPtr = GetMissionControlPtr__Fv();

    *(float *)((char *)MissionControlPtr + 0x10) = ForceVectorPtr->x * Rate;
    *(float *)((char *)MissionControlPtr + 0x14) = ForceVectorPtr->y * Rate;
    *(float *)((char *)MissionControlPtr + 0x18) = ForceVectorPtr->z * Rate;
    *(int *)((char *)MissionControlPtr + 0x1C) = 0;
}

void m_RetreatOrderEnemy__FPC10DZS_VECTOR(struct DZS_VECTOR *AimPointPtr)
{
    int i;

    *(unsigned char *)((char *)GetMissionControlPtr__Fv() + 8) = 1;
    i = 0xF;
    do {
        m_RetreatAC__FP11_AIRCRAFT_WPC10DZS_VECTOR(m_GetAircraftWPtr__Fi(i), AimPointPtr);
        i += 1;
    } while (i < 0x28);
}

int m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    int var_2 = 0;
    signed char *p = (signed char *)AWPtr;
    short *life = (short *)((char *)AWPtr + 0x1A4);

    if (p[0] != 0) {
        if (p[1] != 0) {
            if (*life > 0) {
                return 0;
            }
            return var_2;
        }
        if (*life > 0) {
            return 2;
        }
        return var_2;
    }
    if ((p[1] != 0) && (*life <= 0)) {
        var_2 = 1;
    }
    return var_2;
}
}
