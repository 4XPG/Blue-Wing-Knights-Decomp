extern "C" struct _M_MISSION_CONTROL *m_GetMissionControlPtr__Fv(void);
extern "C" void m_APRetreat__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern struct DZS_VECTOR D_00441980;
extern struct DZS_VECTOR D_00441990;
extern "C" void m_RetreatAC__FP11_AIRCRAFT_WPC10DZS_VECTOR(struct _AIRCRAFT_W *AWPtr, const struct DZS_VECTOR *AimPointPtr)
{
    struct _M_MISSION_CONTROL *MissionControlPtr;
    float Y;
    struct DZS_VECTOR TempN;
    struct DZS_VECTOR TempS;
    float var_f2;
    float var_f1;
    float var_f1_2;
    int temp_3;
    int temp_3_2;
    int temp_3_3;
    *(void **)((char *)AWPtr + 0x698) = (void *)m_APRetreat__FP11_AIRCRAFT_W;
    *(s16 *)((char *)AWPtr + 0x3E8) = 0;
    MissionControlPtr = m_GetMissionControlPtr__Fv();
    Y = 0.5f * (MissionControlPtr->HighLimit + MissionControlPtr->LowLimit);
    TempN = D_00441980;
    TempN.y = Y;
    TempS = D_00441990;
    TempS.y = Y;
    if (AimPointPtr == 0) {
        AimPointPtr = &TempS;
        if (*(unsigned char *)((char *)AWPtr + 0x1B3) >= 0xF) {
            AimPointPtr = &TempN;
        }
    }
    temp_3 = *(unsigned char *)((char *)AWPtr + 0x1B3);
    if (temp_3 >= 0) {
        var_f2 = (float)temp_3;
    } else {
        var_f2 = 2.0f * (float)((temp_3 >> 1) | (temp_3 & 1));
    }
    *(float *)((char *)AWPtr + 0x540) = AimPointPtr->x + 20.0f * var_f2;
    temp_3_2 = *(unsigned char *)((char *)AWPtr + 0x1B3);
    if (temp_3_2 >= 0) {
        var_f1 = (float)temp_3_2;
    } else {
        var_f1 = 2.0f * (float)((temp_3_2 >> 1) | (temp_3_2 & 1));
    }
    *(float *)((char *)AWPtr + 0x544) = AimPointPtr->y + 20.0f * var_f1;
    temp_3_3 = *(unsigned char *)((char *)AWPtr + 0x1B3);
    if (temp_3_3 >= 0) {
        var_f1_2 = (float)temp_3_3;
    } else {
        var_f1_2 = 2.0f * (float)((temp_3_3 >> 1) | (temp_3_3 & 1));
    }
    *(float *)((char *)AWPtr + 0x548) = AimPointPtr->z + 20.0f * var_f1_2;
    *(float *)((char *)AWPtr + 0x54C) = 1.0f;
}
