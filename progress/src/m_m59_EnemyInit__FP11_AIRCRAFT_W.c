extern unsigned char D_0044CE50[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
 struct _M_INIT_AC_INFO PlaneInitInfo[2]; int i;
 PlaneInitInfo[0] = *(struct _M_INIT_AC_INFO *)D_0044CE50;
 PlaneInitInfo[1] = *(struct _M_INIT_AC_INFO *)(D_0044CE50 + 32);
 for (i=0;i<2;i++) {
  m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(AWPtr, &PlaneInitInfo[i]);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr, &PlaneInitInfo[i]);
  m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr);
  m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr);
  AWPtr++;
 }
}
extern "C" void m_m59_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m59_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m58_PlaneInit__FP11_AIRCRAFT_W(void) {}
