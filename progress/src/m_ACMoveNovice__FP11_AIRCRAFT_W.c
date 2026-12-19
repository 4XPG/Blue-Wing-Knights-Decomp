struct _AIRCRAFT_W;
extern int AC_control_novice(struct _AIRCRAFT_W *);
extern int m_ACMoveAce(struct _AIRCRAFT_W *);
extern int aVaporLine_Start(const struct _AIRCRAFT_W *);

extern "C" int m_ACMoveNovice__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
    AC_control_novice(AWPtr);
    return 1;
}
extern "C" int m_ACMoveExpert__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
    m_ACMoveAce(AWPtr);
    return 1;
}

struct DmgCtx { char pad[0x1A4]; s16 life; char pad2[8]; u8 flags; };
struct VaporCtx { char pad[0x24]; u8 f24; };
struct DmgCtx *D_004B293C;
s32 D_004B338C;
extern s32 D_0047A410[4];

extern "C" void m_PlayerDamage__Fii(int Damage, int ImpactArmsFlag) {
    D_004B293C->life = (s16)(D_004B293C->life - (s16)Damage);
    D_004B293C->flags = (u8)(D_004B293C->flags | (u8)ImpactArmsFlag);
}

extern "C" void m_PlayerVaporEffectEntry__Fv(void) {
    if (((struct VaporCtx *)D_0047A410[0])->f24 != 0) return;
    if (D_004B338C != 0) return;
    *(struct _AIRCRAFT_W **)0x01C067B0 = (struct _AIRCRAFT_W *)D_004B293C;
    aVaporLine_Start(*(struct _AIRCRAFT_W **)0x01C067B0);
    D_004B338C = 1;
}
