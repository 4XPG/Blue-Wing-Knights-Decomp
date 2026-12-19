void m_SelectAPType(struct _AIRCRAFT_W *p);
void m_AP_AllMissionCommonInit(struct _AIRCRAFT_W *p);
void m_AP_ACMoveCommon(struct _AIRCRAFT_W *p);
void m_MoveVGWing(struct _AIRCRAFT_W *p);
int nAircraftCheckReduction(struct _AIRCRAFT_W *p);
void m_ACPartsControl(struct _AIRCRAFT_W *p);
void m_VoiceControlACStatus(struct _AIRCRAFT_W *p);
void m_CreateEnemyAC(struct _AIRCRAFT_W *p);
struct _AIRCRAFT_W *GetFcsWPtr(void);
struct _AIRCRAFT_W *GetPlayerACWPtr(void);
void t_EnemySpecialHeri(struct _AIRCRAFT_W *p);
struct AWV {
    char _00[0x94]; float f94;
    char _98[0x100 - 0x98]; float Roll; float Pitch; float Yaw;
    char _10C[0x150 - 0x10C]; float Ele3; float Ail3; float Rud3;
    char _15C[0x1AB - 0x15C]; unsigned char status;
    char _1AC[0x1B2 - 0x1AC]; unsigned char IsShootByPlayer;
    char _1B3[0x2C0 - 0x1B3]; float distance;
    char _2C4[0x40C - 0x2C4]; float f40C;
    char _410[0x430 - 0x410]; float f430;
    char _434[0x43C - 0x434]; float f43C;
    char _440[0x460 - 0x440]; float f460;
    char _464[0x46C - 0x464]; float f46C;
    char _470[0x490 - 0x470]; float f490;
    char _494[0x698 - 0x494]; int (*ACMove)(struct _AIRCRAFT_W *);
};
#define F32(p,o) (*(float *)((char *)(p) + (o)))
void m_AutoPilot(struct _AIRCRAFT_W *AWPtr)
{
    struct AWV *p;
    p = (struct AWV *)AWPtr;
    m_SelectAPType(AWPtr);
    p->f40C = p->Roll;
    p->f43C = p->Pitch;
    p->f46C = p->Yaw;
    p->ACMove(AWPtr);
    if (p->ACMove == (int (*)(struct _AIRCRAFT_W *))&t_EnemySpecialHeri) {
        m_AP_AllMissionCommonInit(AWPtr);
        p->Rud3 = p->Rud3 * -1.0f;
    } else {
        p->Ail3 = p->f430;
        p->Ele3 = p->f460;
        p->Rud3 = p->f490;
    }
    m_AP_ACMoveCommon(AWPtr);
    m_MoveVGWing(AWPtr);
    if (nAircraftCheckReduction(AWPtr) == 0) {
        m_ACPartsControl(AWPtr);
        if (p->status != 1) {
            p->IsShootByPlayer = 0;
        }
        m_VoiceControlACStatus(AWPtr);
        if (p->f94 < 0.0f) {
            p->f94 = 0.0f;
            if (!(p->distance <= F32(GetFcsWPtr(), 0x2C))) {
                m_CreateEnemyAC(AWPtr);
            }
            if (!(p->distance <= 4000.0f)) {
                p->f94 = F32(GetPlayerACWPtr(), 0x94);
            }
        }
    }
}
