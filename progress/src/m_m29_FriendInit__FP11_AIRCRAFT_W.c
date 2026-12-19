extern void *memcpy(void *, const void *, unsigned int);
extern struct _M_INIT_AC_INFO D_0044BAD0[10];
extern void m_SetObjCore(struct OBJ_CORE *, struct _M_INIT_AC_INFO *);
extern void m_SetInitInfo(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern void m_SetInitialMove(struct _AIRCRAFT_W *);
extern void m_AllACCommonInit(struct _AIRCRAFT_W *);

extern "C" void m_m44_EnemyInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
    struct _M_INIT_AC_INFO EnemyInitInfo[10];
    int i;
    memcpy(EnemyInitInfo, D_0044BAD0, sizeof(EnemyInitInfo));
    for (i = 0; i < 10; i++) {
        m_SetObjCore((struct OBJ_CORE *)p, &EnemyInitInfo[i]);
        m_SetInitInfo(p, &EnemyInitInfo[i]);
        m_SetInitialMove(p);
        m_AllACCommonInit(p);
        p++;
    }
}

extern "C" void m_m29_PlaneInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m29_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern "C" void m_m29_FriendInit__FP11_AIRCRAFT_W(void) {}
