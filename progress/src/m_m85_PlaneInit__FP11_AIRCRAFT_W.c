extern unsigned char D_0044FFB0[];
extern unsigned char D_0044FF50[];
extern unsigned char D_0044FE30[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m86_EnemyInit__FP11_AIRCRAFT_W(void *arg0) {
    unsigned char data[5][32]; int i; void *ac=arg0;
    for(i=0;i<5;i++) { int j; for(j=0;j<32;j++) data[i][j]=D_0044FFB0[i*32+j]; }
    for(i=0;i<5;i++,ac=(char*)ac+0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m86_FriendInit__FP11_AIRCRAFT_W(void *arg0) {
    unsigned char data[3][32]; int i; void *ac=arg0;
    for(i=0;i<3;i++) { int j; for(j=0;j<32;j++) data[i][j]=D_0044FF50[i*32+j]; }
    for(i=0;i<3;i++,ac=(char*)ac+0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m86_WingmanInit__FP11_AIRCRAFT_W(void *arg0) {
    unsigned char data[9][32]; int i; void *ac=arg0;
    for(i=0;i<9;i++) { int j; for(j=0;j<32;j++) data[i][j]=D_0044FE30[i*32+j]; }
    for(i=0;i<9;i++,ac=(char*)ac+0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,data[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m85_PlaneInit__FP11_AIRCRAFT_W(void) {}
