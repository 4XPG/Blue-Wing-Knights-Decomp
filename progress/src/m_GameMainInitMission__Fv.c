extern int m_FCSInit();
extern int m_GunInit();
extern int m_MissileInit();
extern int m_WeaponInit();
extern int m_InitAIFCS_GD();

extern "C" void m_GameMainInitMission__Fv(void) {
    m_FCSInit();
    m_GunInit();
    m_MissileInit();
    m_WeaponInit();
    m_InitAIFCS_GD();
}
