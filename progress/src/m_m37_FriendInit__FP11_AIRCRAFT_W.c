extern "C" void m_m37_FriendInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m36_PlaneInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m36_FriendInit__FP11_AIRCRAFT_W(void) {
}

extern "C" {
void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
}
extern char D_0044CE50[];

typedef struct { float f[16]; } __attribute__((aligned(16))) Block64;

extern "C" void m_m60_PlaneInit__FP11_AIRCRAFT_W(void *AWPtr) {
    Block64 info;
    char *ac = (char *)AWPtr;
    char *p = (char *)&info;
    int i;

    info = *(Block64 *)D_0044CE50;
    for (i = 0; i < 2; i++) {
        m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac, p);
        m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac, p);
        m_SetInitialMove__FP11_AIRCRAFT_W(ac);
        m_AllACCommonInit__FP11_AIRCRAFT_W(ac);
        ac += 0x890;
        p += 0x20;
    }
}
