extern void *D_0047A400[64];
extern void *D_004B2904;
extern char D_0048AA90;
void m_MoveVGWing(struct _AIRCRAFT_W *p);
void m_ComputeVaporVortex(struct _AIRCRAFT_W *p);
void m_ACPartsControl(struct _AIRCRAFT_W *p);
void m_FCSResetCheckA(struct _AIRCRAFT_W *p);
void m_AutoPilot(struct _AIRCRAFT_W *p);
void m_AP_FriendFireControl(struct _AIRCRAFT_W *p);
void m_AP_EnemyFireControl(struct _AIRCRAFT_W *p);
void nReplayRecordBreakDownAircraft(struct _AIRCRAFT_W *p);
int m_GetFireControlEnable(void);
void m_ACExploseEffectEntry(struct _AIRCRAFT_W *p, int a, int b);
void m_KillHistAddList(int a, int b, int c, int d, int e);
void m_dzDebugOutputNoUse(const char *a, ...);
void F_SetInfoMSG(enum F_INFOMSG a);
void sd_call(int a, ...);
#define U8(p,o) (*(unsigned char *)((char *)(p) + (o)))
#define S16(p,o) (*(short *)((char *)(p) + (o)))
#define S32(p,o) (*(int *)((char *)(p) + (o)))
void m_AP_Main(struct _AIRCRAFT_W *AircraftWPtr)
{
    struct _AIRCRAFT_W *p;
    int i;
    int temp2;
    do {
        p = (struct _AIRCRAFT_W *)((char *)AircraftWPtr + 0x890);
        do {
            if (U8(p, 0) != 0 && U8(p, 1) != 0) {
                if (U8(p, 2) != 0) {
                    m_MoveVGWing(p);
                    m_ACPartsControl(p);
                    m_ComputeVaporVortex(p);
                    if (S16(p, 0x1A4) <= 0) {
                        S16(p, 0x1A4) = 1;
                    }
                    m_AutoPilot(p);
                    if (m_GetFireControlEnable() != 0) {
                        m_AP_FriendFireControl(p);
                    }
                }
            }
            p = (struct _AIRCRAFT_W *)((char *)p + 0x890);
            i++;
        } while (i < *(int *)0x01C21DB0 + 1);
    } while (0);
    p = (struct _AIRCRAFT_W *)((char *)AircraftWPtr + 0x3360);
    i = 0;
    do {
        if (U8(p, 0) != 0 && U8(p, 1) != 0) {
            if (U8(p, 2) != 0) {
                m_MoveVGWing(p);
                m_ACPartsControl(p);
                m_ComputeVaporVortex(p);
                if (S16(p, 0x1A4) <= 0) {
                    S16(p, 0x1A4) = 1;
                }
                if (U8(p, 0x1B2) != 0) {
                    U8(p, 0) = 0;
                    U8(p, 0x1AB) = 1;
                }
                m_ACExploseEffectEntry(p, 4, 0);
                m_AutoPilot(p);
                if (m_GetFireControlEnable() != 0) {
                    m_AP_FriendFireControl(p);
                }
            }
        }
        p = (struct _AIRCRAFT_W *)((char *)p + 0x890);
        i++;
    } while (i < *(int *)0x01C21DB0);
    if (*(signed char *)0x01C21DB2 + 0xF >= 0x10) {
        p = (struct _AIRCRAFT_W *)((char *)AircraftWPtr + 0x8070);
        i = 0;
        do {
            if (U8(p, 0) != 0 && U8(p, 1) != 0) {
                if (U8(p, 2) != 0) {
                    m_MoveVGWing(p);
                    m_ACPartsControl(p);
                    m_ComputeVaporVortex(p);
                    if (U8(p, 0x1AB) == 1) {
                        temp2 = S16(p, 0x1A4);
                        if (temp2 > 0) {
                        }
                    }
                    if (S16(p, 0x1A4) <= 0) {
                        U8(p, 0) = 0;
                    }
                    m_FCSResetCheckA(p);
                    if (U8(p, 0x1B2) != 0) {
                        m_dzDebugOutputNoUse(&D_0048AA90, U8(p, 0x1B3), p, U8(p, 0x1AD));
                        F_SetInfoMSG((enum F_INFOMSG)1);
                        m_KillHistAddList(U8(p, 0x1A8), S32(D_004B2904, 4), S32(*(void **)((char *)p + 0x2D8), 0x60), U8(p, 0x1AE), U8(p, 0x1AD));
                    }
                    m_ACExploseEffectEntry(p, 4, 0);
                    m_AutoPilot(p);
                    if (m_GetFireControlEnable() != 0) {
                        m_AP_EnemyFireControl(p);
                    }
                }
            }
            p = (struct _AIRCRAFT_W *)((char *)p + 0x890);
            i++;
        } while (i < *(int *)0x01C21DB0);
    }
    p = (struct _AIRCRAFT_W *)((char *)AircraftWPtr + 0x11200);
    i = 0;
    do {
        if (U8(p, 0) != 0 && U8(p, 1) != 0) {
            if (U8(p, 2) != 0) {
                m_MoveVGWing(p);
                m_ACPartsControl(p);
                m_ComputeVaporVortex(p);
                if (S16(p, 0x1A4) <= 0) {
                    U8(p, 0) = 0;
                }
                m_FCSResetCheckA(p);
                if (U8(p, 0x1B2) != 0) {
                    nReplayRecordBreakDownAircraft(p);
                    F_SetInfoMSG((enum F_INFOMSG)1);
                    m_KillHistAddList(U8(p, 0x1A8), S32(D_004B2904, 4), S32(*(void **)((char *)p + 0x2D8), 0x60), U8(p, 0x1AE), U8(p, 0x1AD));
                    m_ACExploseEffectEntry(p, 4, 0);
                    sd_call(0x100015, p);
                }
                if (U8(p, 0x1AA) == 0) {
                }
                m_AutoPilot(p);
                if (m_GetFireControlEnable() != 0) {
                    m_AP_EnemyFireControl(p);
                }
            }
        }
        p = (struct _AIRCRAFT_W *)((char *)p + 0x890);
        i++;
    } while (i < *(unsigned char *)(0x01C21DB3 + 0x20));
}
