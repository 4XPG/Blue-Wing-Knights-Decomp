#ifdef __cplusplus
extern "C" {
#endif

struct FCS_VIEW {
    void *p0;
    float f4;
    float f8;
};

extern void *D_004B2904;

int m_AP_IsEnemyAttackGroundEnable__FP11_AIRCRAFT_WPPv(struct _AIRCRAFT_W *AWPtr, void **AimPtr) {
    int ReturnValue = 0;
    struct FCS_VIEW *APFcsPtr = (struct FCS_VIEW *)((char *)AWPtr + 0x3C4);

    if (APFcsPtr->p0 != NULL && APFcsPtr->f8 < 0.55850536f && APFcsPtr->f4 < 2000.0f) {
        *AimPtr = APFcsPtr->p0;
        ReturnValue = 1;
    }
    if (*(s16 *)((char *)AWPtr + 0x3DC) < 0) {
        if (ReturnValue != 0) {
            *(s16 *)((char *)AWPtr + 0x3DC) = ((s32 *)D_004B2904)[1] % 10 + 0x19;
        }
    } else {
        *(s16 *)((char *)AWPtr + 0x3DC) -= 1;
        ReturnValue = 0;
        *AimPtr = 0;
    }
    return ReturnValue;
}

#ifdef __cplusplus
}
#endif
