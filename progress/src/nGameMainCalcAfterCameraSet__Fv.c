extern "C" void aEffect_Run__Fv(void);
extern "C" void nDazzleMain__Fv(void);
extern "C" void k_CreateBillboardMatrix__Fv(void);
extern "C" void k_MainMissionEFF__Fv(void);
extern "C" void k_MainSky__Fv(void);
extern "C" void k_MainPlanet__Fv(void);
extern "C" void k_MainSea__Fv(void);

extern "C" void nGameMainCalcAfterCameraSet__Fv(void) {
    aEffect_Run__Fv();
    nDazzleMain__Fv();
    k_CreateBillboardMatrix__Fv();
    k_MainMissionEFF__Fv();
    k_MainSky__Fv();
    k_MainPlanet__Fv();
    k_MainSea__Fv();
}
