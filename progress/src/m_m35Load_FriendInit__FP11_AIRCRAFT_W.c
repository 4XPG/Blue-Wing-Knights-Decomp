typedef struct __attribute__((aligned(16))) { unsigned long long q[4]; } InitInfo32;
extern unsigned char D_0044C3B0[];
extern unsigned char D_0044B250[];
extern void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m50_WingmanInit__FP11_AIRCRAFT_W(void *a) {
  InitInfo32 info[4];
  for (int i=0;i<4;i++) info[i]=((InitInfo32 *)D_0044C3B0)[i];
  for (int i=0;i<4;i++) {
    m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(a, &info[i]);
    m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(a, &info[i]);
    m_SetInitialMove__FP11_AIRCRAFT_W(a);
    m_AllACCommonInit__FP11_AIRCRAFT_W(a);
    a=(char *)a+0x890;
  }
}
extern "C" void m_m35Load_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m35Load_EnemyInit__FP11_AIRCRAFT_W(void *a) {
  InitInfo32 info[12];
  for (int i=0;i<12;i++) info[i]=((InitInfo32 *)D_0044B250)[i];
  for (int i=0;i<12;i++) {
    m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(a, &info[i]);
    m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(a, &info[i]);
    m_SetInitialMove__FP11_AIRCRAFT_W(a);
    m_AllACCommonInit__FP11_AIRCRAFT_W(a);
    a=(char *)a+0x890;
  }
}
extern "C" void m_m35Load_FriendInit__FP11_AIRCRAFT_W(void) {}
