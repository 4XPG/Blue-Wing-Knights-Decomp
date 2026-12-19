extern unsigned char D_0044F2D0[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern "C" void m_m80_EnemyInit__FP11_AIRCRAFT_W(void *arg0) {
    struct { unsigned char b[32]; } info[6];
    int i;
    for (i=0;i<6;i++) {
        *(unsigned long long *)(info[i].b)=*(unsigned long long *)(D_0044F2D0+i*32);
        *(unsigned long long *)(info[i].b+8)=*(unsigned long long *)(D_0044F2D0+i*32+8);
        *(unsigned long long *)(info[i].b+16)=*(unsigned long long *)(D_0044F2D0+i*32+16);
        *(unsigned long long *)(info[i].b+24)=*(unsigned long long *)(D_0044F2D0+i*32+24);
    }
    char *ac=(char*)arg0;
    for(i=0;i<6;i++,ac+=0x890) {
       m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]);
       m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]);
       m_SetInitialMove__FP11_AIRCRAFT_W(ac);
       m_AllACCommonInit__FP11_AIRCRAFT_W(ac);
    }
}
extern "C" void m_m69_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m69_FriendInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m68_PlaneInit__FP11_AIRCRAFT_W(void) {}
