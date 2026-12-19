typedef int v4si __attribute__((vector_size(16)));
extern unsigned char D_0044F2D0[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m80_EnemyInit__FP11_AIRCRAFT_W(void *arg0) {
 v4si info[6][2]; int i; for(i=0;i<6;i++){info[i][0]=((v4si*)D_0044F2D0)[i*2];info[i][1]=((v4si*)D_0044F2D0)[i*2+1];}
 char *ac=(char*)arg0; for(i=0;i<6;i++,ac+=0x890){m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]);m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]);m_SetInitialMove__FP11_AIRCRAFT_W(ac);m_AllACCommonInit__FP11_AIRCRAFT_W(ac);}
}
extern "C" void m_m65_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m64_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m64_FriendInit__FP11_AIRCRAFT_W(void) {}
