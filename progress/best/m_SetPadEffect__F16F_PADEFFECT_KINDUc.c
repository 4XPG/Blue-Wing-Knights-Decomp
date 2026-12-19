extern void F_SetPadEffect(F_PADEFFECT_KIND, unsigned char);
extern s32 nGameMainGetStep(void);
void m_SetPadEffect(F_PADEFFECT_KIND effect, unsigned char b) {
    if (nGameMainGetStep() == 0) {
        F_SetPadEffect(effect, b);
    }
}
