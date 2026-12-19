typedef struct { unsigned int w[8]; } INIT;
extern unsigned char D_0044FE30[];
extern unsigned char D_0044F2D0[];
extern void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void*, void*);
extern void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void*, void*);
extern void m_SetInitialMove__FP11_AIRCRAFT_W(void*);
extern void m_AllACCommonInit__FP11_AIRCRAFT_W(void*);
extern "C" void m_m86_WingmanInit__FP11_AIRCRAFT_W(void *a) { INIT x[9]; int i; for(i=0;i<9;i++) x[i]=((INIT*)D_0044FE30)[i]; for(i=0;i<9;i++){m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO((char*)a+i*0x890,&x[i]);m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO((char*)a+i*0x890,&x[i]);m_SetInitialMove__FP11_AIRCRAFT_W((char*)a+i*0x890);m_AllACCommonInit__FP11_AIRCRAFT_W((char*)a+i*0x890);}}
extern "C" void m_m80_EnemyInit__FP11_AIRCRAFT_W(void *a) { INIT x[6]; int i; for(i=0;i<6;i++) x[i]=((INIT*)D_0044F2D0)[i]; for(i=0;i<6;i++){m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO((char*)a+i*0x890,&x[i]);m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO((char*)a+i*0x890,&x[i]);m_SetInitialMove__FP11_AIRCRAFT_W((char*)a+i*0x890);m_AllACCommonInit__FP11_AIRCRAFT_W((char*)a+i*0x890);}}
extern "C" void m_m81_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m80_PlaneInit__FP11_AIRCRAFT_W(void) {}
