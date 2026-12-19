class _ForceCppMode;

extern "C" struct _M_INIT_AC_INFO D_0044C3B0[4];

extern "C" void m_SetObjCore(struct OBJ_CORE *c, struct _M_INIT_AC_INFO *i);
extern "C" void m_SetInitInfo(struct _AIRCRAFT_W *a, struct _M_INIT_AC_INFO *i);
extern "C" void m_SetInitialMove(struct _AIRCRAFT_W *a);
extern "C" void m_AllACCommonInit(struct _AIRCRAFT_W *a);

extern "C" void m_m52_EnemyInit__FP11_AIRCRAFT_W(void)
{
}

extern "C" void m_m52_PlaneInit__FP11_AIRCRAFT_W(void)
{
}

extern "C" void m_m48_PlaneInit__FP11_AIRCRAFT_W(void)
{
}

extern "C" void m_m50_WingmanInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    struct _M_INIT_AC_INFO WingmanInitInfo[4];
    int i;

    for (i = 0; i < 4; i++)
        WingmanInitInfo[i] = D_0044C3B0[i];

    for (i = 0; i < 4; i++) {
        m_SetObjCore((struct OBJ_CORE *)AWPtr, &WingmanInitInfo[i]);
        m_SetInitInfo(AWPtr, &WingmanInitInfo[i]);
        m_SetInitialMove(AWPtr);
        m_AllACCommonInit(AWPtr);
        AWPtr++;
    }
}
