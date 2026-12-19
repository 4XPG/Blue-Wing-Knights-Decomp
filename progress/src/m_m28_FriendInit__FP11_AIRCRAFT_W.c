extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);

typedef int TI __attribute__((mode(TI)));
typedef struct { TI x; TI y; } Init32;
extern Init32 D_0044A870[16];

extern "C" void m_m28_EnemyInit__FP11_AIRCRAFT_W(void *AWPtr) {
    Init32 EnemyInitInfo[16];
    s32 i;
    for (i = 0; i < 16; i++) {
        EnemyInitInfo[i] = D_0044A870[i];
    }
    for (i = 0; i < 16; i++) {
        void *aw = (char *)AWPtr + i * 0x890;
        m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(aw, &EnemyInitInfo[i]);
        m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(aw, &EnemyInitInfo[i]);
        m_SetInitialMove__FP11_AIRCRAFT_W(aw);
        m_AllACCommonInit__FP11_AIRCRAFT_W(aw);
    }
}

extern "C" void m_m28_PlaneInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m28_FriendInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m27_PlaneInit__FP11_AIRCRAFT_W(void) {
}
