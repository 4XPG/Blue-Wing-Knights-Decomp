struct _AIRCRAFT_W;
extern int aVaporLine_Start(const struct _AIRCRAFT_W *);

struct DmgCtx { char pad[0x1A4]; s16 life; char pad2[8]; u8 flags; };
struct VaporCtx { char pad[0x24]; s8 f24; };
struct DmgCtx * volatile D_004B293C = (struct DmgCtx *)0x01BF0D80;
s32 D_004B338C;
extern s32 D_0047A410[4];

extern "C" void m_PlayerDamage__Fii(int Damage, int ImpactArmsFlag) {
    s32 d = (s32)(s16)(s64)Damage;
    s32 life = D_004B293C->life;
    D_004B293C->life = (s16)(life - d);
    D_004B293C->flags = (u8)(D_004B293C->flags | (u8)ImpactArmsFlag);
}

extern "C" void m_PlayerVaporEffectEntry__Fv(void) {
    s32 var_4 = 0;
    if (((struct VaporCtx *)D_0047A410[0])->f24 != 0) var_4 = 1;
    if (var_4 != 0) goto end;
    if (D_004B338C != 0) goto end;
    *(struct _AIRCRAFT_W * volatile *)0x01C067B0 = (struct _AIRCRAFT_W *)D_004B293C;
    aVaporLine_Start(*(struct _AIRCRAFT_W * volatile *)0x01C067B0);
    D_004B338C = 1;
end:;
}
