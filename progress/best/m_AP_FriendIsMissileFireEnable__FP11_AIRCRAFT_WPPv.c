extern "C" {
extern void *D_0047A440;
extern void *D_004B2904;
extern int nGameMainGetMissionInitKind__Fv(void);

int m_GetFireControlEnable__Fv(void)
{
    int ReturnValue = 1;
    int Timer = 0;

    if ((signed char)nGameMainGetMissionInitKind__Fv() == 1) {
        Timer = *(int *)((char *)D_0047A440 + 0x64);
    }
    if ((float)(*(int *)((char *)D_004B2904 + 4) - Timer) < 30.0f) {
        ReturnValue = 0;
    }
    return ReturnValue;
}

int m_AP_FriendIsMissileFireEnable__FP11_AIRCRAFT_WPPv(void *AWPtr, void **AimPtr)
{
    int ReturnValue = 0;
    int i;
    char *base = (char *)AWPtr + 0xC;

    for (i = 1; i < 3; i++) {
        void **slot = (void **)(base + 0x3A0);
        if (*slot != 0 && *(float *)(base + 0x3A8) < 0.55850536f
            && *(float *)(base + 0x3A4) < 2000.0f) {
            *AimPtr = *slot;
            ReturnValue = 1;
            break;
        }
        base += 0xC;
    }
    if (*(s16 *)((char *)AWPtr + 0x3DC) < 0) {
        if (ReturnValue != 0) {
            *(s16 *)((char *)AWPtr + 0x3DC) =
                (s16)((*(int *)((char *)D_004B2904 + 4) % 10) + 0x19);
        }
    } else {
        *(s16 *)((char *)AWPtr + 0x3DC) = (s16)(*(s16 *)((char *)AWPtr + 0x3DC) - 1);
        ReturnValue = 0;
        *AimPtr = 0;
    }
    return ReturnValue;
}
}
