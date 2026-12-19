extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
typedef int V128 __attribute__((mode(TI)));
extern V128 D_0044A870[32];
extern "C" void m_m28_EnemyInit__FP11_AIRCRAFT_W(void *aw) {
    V128 EnemyInitInfo[32] __attribute__((aligned(16)));
    s32 i;
    for (i = 0; i < 16; i++) {
        EnemyInitInfo[i*2] = D_0044A870[i*2];
        EnemyInitInfo[i*2+1] = D_0044A870[i*2+1];
    }
    s32 j;
    V128 *info = EnemyInitInfo;
    char *awc = (char *)aw;
    for (j = 0; j < 16; j++) {
        m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(awc, info);
        m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(awc, info);
        m_SetInitialMove__FP11_AIRCRAFT_W(awc);
        m_AllACCommonInit__FP11_AIRCRAFT_W(awc);
        awc += 0x890;
        info += 2;
    }
}
