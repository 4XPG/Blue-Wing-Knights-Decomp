struct DmgCtx { char pad[0x1A4]; s16 life; char pad2[8]; u8 flags; };
struct DmgCtx *D_004B293C = (struct DmgCtx *)0x01BF0D80;

extern "C" void m_PlayerDamage__Fii(int Damage, int ImpactArmsFlag) {
    s32 life = D_004B293C->life;
    D_004B293C->life = (s16)(life - (s64)(s16)Damage);
    D_004B293C->flags = (u8)(D_004B293C->flags | (u8)ImpactArmsFlag);
}
