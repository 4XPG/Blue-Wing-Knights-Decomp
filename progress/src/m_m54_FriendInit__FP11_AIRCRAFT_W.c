typedef unsigned long long u64;

typedef struct { u64 d[4]; } M_INIT_AC_INFO_X;

extern "C" M_INIT_AC_INFO_X D_0044CE50[2];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);

extern "C" void m_m54_PlaneInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m54_EnemyInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m54_FriendInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(void *arg0) {
    M_INIT_AC_INFO_X PlaneInitInfo[2];
    char *ac = (char *)arg0;
    M_INIT_AC_INFO_X *p = PlaneInitInfo;
    int i;

    PlaneInitInfo[0] = D_0044CE50[0];
    PlaneInitInfo[1] = D_0044CE50[1];
    for (i = 0; i < 2; i++, ac += 0x890, p++) {
        m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac, p);
        m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac, p);
        m_SetInitialMove__FP11_AIRCRAFT_W(ac);
        m_AllACCommonInit__FP11_AIRCRAFT_W(ac);
    }
}
