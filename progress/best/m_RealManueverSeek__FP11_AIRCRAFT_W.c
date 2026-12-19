extern "C" {
void *GetPlayerACWPtr__Fv(void);
void m_RealEvasionMissile__FP11_AIRCRAFT_WP11_AIRCRAFT_Wf(void *AWPtr, void *AimPtr, float Dist);
void m_RealGetBehind__FP11_AIRCRAFT_WP11_AIRCRAFT_Wf(void *AWPtr, void *AimPtr, float Dist);

int m_RealManueverEvasion__FP11_AIRCRAFT_W(void *AWPtr)
{
    int ReturnValue;

    ReturnValue = 0;
    m_RealEvasionMissile__FP11_AIRCRAFT_WP11_AIRCRAFT_Wf(AWPtr, GetPlayerACWPtr__Fv(),
        3.0f * *(float *)(*(char **)((char *)AWPtr + 0x2D8) + 0x38));
    if (*(unsigned char *)((char *)AWPtr + 0x1AF) == 0) {
        ReturnValue = 1;
    }
    return ReturnValue;
}

int m_RealManueverSeek__FP11_AIRCRAFT_W(void *AWPtr)
{
    int ReturnValue;

    ReturnValue = 0;
    m_RealGetBehind__FP11_AIRCRAFT_WP11_AIRCRAFT_Wf(AWPtr, GetPlayerACWPtr__Fv(),
        3.0f * *(float *)(*(char **)((char *)AWPtr + 0x2D8) + 0x38));
    if (*(float *)((char *)AWPtr + 0x2C0) <= 8000.0f) {
        ReturnValue = 1;
    }
    return ReturnValue;
}
}
