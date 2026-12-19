typedef struct {
    char p0[0xD0];
    float Speed;
    char p1[0x108-0xD4];
    float Yaw;
    char p2[0x130-0x10C];
    void *JoyAPtr;
    char p3[0x1A4-0x134];
    short life;
    char p4[0x1A8-0x1A6];
    unsigned char Id;
    unsigned char TexId;
    unsigned char objectClass;
    unsigned char status;
    unsigned char pad;
    unsigned char Pilot;
    char p5[0x2D8-0x1AE];
    struct _M_ACSPEC *ACSpecPtr;
} AW_ROM;
typedef struct { char pad[0x6C]; volatile int fld; } ACSPEC_6C;
extern "C" struct _M_ACSPEC *m_ACSpecGet__Fi(int);

extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(struct _AIRCRAFT_W *ACWPtr, struct _M_INIT_AC_INFO *InitACInfoPtr) {
    AW_ROM *p = (AW_ROM*)ACWPtr;
    p->Id = *(volatile short*)&InitACInfoPtr->Id;
    p->objectClass = *(volatile int*)&InitACInfoPtr->objectClass;
    p->Yaw = InitACInfoPtr->Direction;
    p->Pilot = *(volatile short*)&InitACInfoPtr->Pilot;
    p->Speed = InitACInfoPtr->Speed;
    p->ACSpecPtr = m_ACSpecGet__Fi(p->Id);
    p->life = ((ACSPEC_6C*)p->ACSpecPtr)->fld;
    p->JoyAPtr = (void*)((char*)ACWPtr + 0x3D0);
}
