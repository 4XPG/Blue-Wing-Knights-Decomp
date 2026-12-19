extern struct _M_INIT_AC_INFO D_0044CE50[2] __attribute__((aligned(16)));
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(void *AWPtr) {
 struct _M_INIT_AC_INFO PlaneInitInfo[2] __attribute__((aligned(16)));
 int i;
 PlaneInitInfo[0] = D_0044CE50[0]; PlaneInitInfo[1] = D_0044CE50[1];
 for (i=0;i<2;i++) {
  m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(AWPtr,&PlaneInitInfo[i]);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr,&PlaneInitInfo[i]);
  m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr);
  m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr);
  AWPtr = (char*)AWPtr + 0x890;
 }
}
extern "C" void m_m60_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m60_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m59_PlaneInit__FP11_AIRCRAFT_W(void) {}
