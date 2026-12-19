typedef struct { unsigned long long x[4]; } Info;
extern unsigned char D_0044FFB0[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void*, void*);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void*, void*);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void*);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void*);
extern "C" void m_m86_EnemyInit__FP11_AIRCRAFT_W(void *AWPtr) {
 Info EnemyInitInfo[5]; int i;
 for(i=0;i<5;i++) EnemyInitInfo[i]=((Info*)D_0044FFB0)[i];
 for(i=0;i<5;i++) { void *ac=(char*)AWPtr+i*0x890; m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&EnemyInitInfo[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&EnemyInitInfo[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m71_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m70_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m69_PlaneInit__FP11_AIRCRAFT_W(void) {}
