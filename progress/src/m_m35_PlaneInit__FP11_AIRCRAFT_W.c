extern unsigned char D_0044CE50[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
typedef unsigned long long u64;
extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(void *arg0) {
 u64 info[8] __attribute__((aligned(16)));
 u64 *src=(u64*)D_0044CE50; int i;
 for(i=0;i<8;i++) info[i]=src[i];
 char *ac=(char*)arg0; char *p=(char*)info;
 for(i=0;i<2;i++,ac+=0x890,p+=0x20) {
  m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,p);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,p);
  m_SetInitialMove__FP11_AIRCRAFT_W(ac);
  m_AllACCommonInit__FP11_AIRCRAFT_W(ac);
 }
}
extern "C" void m_m35ADemo_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m35ADemo_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m35_PlaneInit__FP11_AIRCRAFT_W(void) {}
