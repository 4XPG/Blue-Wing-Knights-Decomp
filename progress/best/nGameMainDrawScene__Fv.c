extern "C" void nWorldObjectUpdate__Fv(void);
extern "C" void m_GunMove__Fv(void);
extern "C" void m_MissileMove__Fv(void);
extern "C" void m_WeaponMove__Fv(void);
extern "C" void nCameraSet__Fv(void);
extern "C" void aEffect_Run__Fv(void);
extern "C" void nDazzleMain__Fv(void);
extern "C" void k_CreateBillboardMatrix__Fv(void);
extern "C" void k_MainMissionEFF__Fv(void);
extern "C" void k_MainSky__Fv(void);
extern "C" void k_MainPlanet__Fv(void);
extern "C" void k_MainSea__Fv(void);
extern "C" void nGameMainDraw__Fv(void);
extern "C" void F_DrawCharMSG__Fv(s32);
s32 D_004B3C94;

extern "C" void nGameMainDrawScene__Fv(void) {
    nWorldObjectUpdate__Fv();
    m_GunMove__Fv();
    m_MissileMove__Fv();
    m_WeaponMove__Fv();
    nCameraSet__Fv();
    aEffect_Run__Fv();
    nDazzleMain__Fv();
    k_CreateBillboardMatrix__Fv();
    k_MainMissionEFF__Fv();
    k_MainSky__Fv();
    k_MainPlanet__Fv();
    k_MainSea__Fv();
    nGameMainDraw__Fv();
    s32 v = D_004B3C94;
    if (v != 0x26) F_DrawCharMSG__Fv(v);
}
