extern char *D_004B293C;
extern void B_Explosion(DZS_VECTOR *, B_EXP_KIND, B_EXP_SE_KIND);
extern void kef_EntryAcWaterDobon(DZS_VECTOR *, DZS_VECTOR *);
extern void m_SetPadEffect(F_PADEFFECT_KIND, unsigned char);
extern s32 sd_call(int, ...);
void m_PlayerKill(int Type) {
    if (*(s8 *)D_004B293C != 0) {
        switch (Type) {
        case 0:
            B_Explosion((DZS_VECTOR *)(D_004B293C + 0x90), (B_EXP_KIND)4, (B_EXP_SE_KIND)0);
            break;
        case 1:
            kef_EntryAcWaterDobon((DZS_VECTOR *)(D_004B293C + 0x90), (DZS_VECTOR *)D_004B293C);
            break;
        }
        sd_call(0x20002);
        m_SetPadEffect((F_PADEFFECT_KIND)0x11, 1);
        *(s16 *)(D_004B293C + 0x1A4) = -1;
        *(s8 *)D_004B293C = 0;
        *(s8 *)(D_004B293C + 0x1AB) = 1;
        *(s8 *)(D_004B293C + 0x610) = 0;
        *(s8 *)(D_004B293C + 0x612) = 0;
        *(s32 *)(D_004B293C + 0x614) = 0;
        *(s32 *)(D_004B293C + 0x61C) = 0;
        sd_call(0x10000E, (int)(D_004B293C + 0x90), -1);
        m_SetPadEffect((F_PADEFFECT_KIND)9, 1);
    }
}
