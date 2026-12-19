extern unsigned char D_0044FFB0[];
extern unsigned char D_0044FF50[];
extern unsigned char D_0044FE30[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m86_EnemyInit__FP11_AIRCRAFT_W(void *arg0) {
    _M_INIT_AC_INFO info[5]; int i; char *ac=(char *)arg0;
    for(i=0;i<5;i++) info[i]=*(_M_INIT_AC_INFO *)(D_0044FFB0+i*32);
    for(i=0;i<5;i++,ac+=0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m86_FriendInit__FP11_AIRCRAFT_W(void *arg0) {
    _M_INIT_AC_INFO info[3]; int i; char *ac=(char *)arg0;
    for(i=0;i<3;i++) info[i]=*(_M_INIT_AC_INFO *)(D_0044FF50+i*32);
    for(i=0;i<3;i++,ac+=0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m86_WingmanInit__FP11_AIRCRAFT_W(void *arg0) {
    _M_INIT_AC_INFO info[9]; int i; char *ac=(char *)arg0;
    for(i=0;i<9;i++) info[i]=*(_M_INIT_AC_INFO *)(D_0044FE30+i*32);
    for(i=0;i<9;i++,ac+=0x890) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]); m_SetInitialMove__FP11_AIRCRAFT_W(ac); m_AllACCommonInit__FP11_AIRCRAFT_W(ac); }
}
extern "C" void m_m84_PlaneInit__FP11_AIRCRAFT_W(void) {}
