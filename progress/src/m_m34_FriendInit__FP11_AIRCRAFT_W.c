typedef int v4si __attribute__((vector_size(16)));
extern unsigned char D_0044CE50[];
extern "C" void m_SetObjCore__FP8_OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(void *arg0) {
 v4si info[4]; v4si *src=(v4si *)D_0044CE50;
 info[0]=src[0]; info[1]=src[1]; info[2]=src[2]; info[3]=src[3]; int i;
 for(i=0;i<2;i++) { char *ac=(char*)arg0+i*0x890;
  m_SetObjCore__FP8_OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i*2]);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i*2]);
  m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac);
 }
}
extern "C" void m_m35_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m34_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m33_PlaneInit__FP11_AIRCRAFT_W(void) {}
