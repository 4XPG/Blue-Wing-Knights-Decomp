void F_ReleaseBoosterTexture(struct F_AC_TEX *p);
extern struct _M_BOOSTER_TEX D_01C0D850[];
void m_BoosterTexRelease(void)
{
    if (D_01C0D850[0].ExistF != 0) {
        F_ReleaseBoosterTexture(&D_01C0D850[0].Texture);
    }
}
