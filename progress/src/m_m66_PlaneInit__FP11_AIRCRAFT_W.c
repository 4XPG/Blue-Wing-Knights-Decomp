extern "C" {
void m_m67_FriendInit__FP11_AIRCRAFT_W(void) {}
void m_m66_PlaneInit__FP11_AIRCRAFT_W(void) {}
void m_m66_EnemyInit__FP11_AIRCRAFT_W(void) {}
extern void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
extern unsigned long long D_0044D850[];
void m_m66_FriendInit__FP11_AIRCRAFT_W(void *AWPtr) {
    unsigned long long FriendInitInfo[4];
    FriendInitInfo[0] = D_0044D850[0]; FriendInitInfo[1] = D_0044D850[1];
    FriendInitInfo[2] = D_0044D850[2]; FriendInitInfo[3] = D_0044D850[3];
    m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(0, FriendInitInfo);
    m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr, FriendInitInfo);
    m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr);
    m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr);
}
}
