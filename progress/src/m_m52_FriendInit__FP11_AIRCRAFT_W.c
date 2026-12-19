extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" unsigned char D_0044C3B0[];
extern "C" void m_m50_WingmanInit__FP11_AIRCRAFT_W(void *a) {
 unsigned char info[4][32]; int i;
 for(i=0;i<4;i++) { int j; for(j=0;j<32;j++) info[i][j]=D_0044C3B0[i*32+j]; }
 for(i=0;i<4;i++) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(a, info[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(a,info[i]); m_SetInitialMove__FP11_AIRCRAFT_W(a); m_AllACCommonInit__FP11_AIRCRAFT_W(a); a=(char*)a+0x890; }
}
extern "C" void m_m51_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m51_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m52_FriendInit__FP11_AIRCRAFT_W(void) {}
