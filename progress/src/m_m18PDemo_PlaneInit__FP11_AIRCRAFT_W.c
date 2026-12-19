extern struct _M_INIT_AC_INFO D_004483B0[7];
extern void m_SetObjCore(struct OBJ_CORE *, struct _M_INIT_AC_INFO *);
extern void m_SetInitInfo(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern void m_SetInitialMove(struct _AIRCRAFT_W *);
extern void m_AllACCommonInit(struct _AIRCRAFT_W *);

extern "C" void m_m18_FriendInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
    struct _M_INIT_AC_INFO info[7];
    s32 i;
    struct _AIRCRAFT_W *ac = AWPtr;
    for (i = 0; i < 7; i++) info[i] = D_004483B0[i];
    for (i = 0; i < 7; i++) {
        m_SetObjCore((struct OBJ_CORE *)ac, &info[i]);
        m_SetInitInfo(ac, &info[i]);
        m_SetInitialMove(ac);
        m_AllACCommonInit(ac);
        ac = (struct _AIRCRAFT_W *)((char *)ac + 0x890);
    }
}

extern "C" void m_m18PDemo_WingmanInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m18PDemo_EnemyInit__FP11_AIRCRAFT_W(void) {
}

extern "C" void m_m18PDemo_PlaneInit__FP11_AIRCRAFT_W(void) {
}
