extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern struct _M_INIT_AC_INFO D_0044FFB0[];
extern struct _M_INIT_AC_INFO D_0044FF50[];
extern struct _M_INIT_AC_INFO D_0044FE30[];
extern "C" void m_m86_EnemyInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
 struct _M_INIT_AC_INFO EnemyInitInfo[5]; int i;
 for (i=0;i<5;i++) EnemyInitInfo[i]=D_0044FFB0[i];
 for (i=0;i<5;i++,AWPtr++) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(AWPtr,&EnemyInitInfo[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr,&EnemyInitInfo[i]); m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr); m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr); }
}
extern "C" void m_m86_FriendInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
 struct _M_INIT_AC_INFO FriendInitInfo[3]; int i;
 for (i=0;i<3;i++) FriendInitInfo[i]=D_0044FF50[i];
 for (i=0;i<3;i++,AWPtr++) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(AWPtr,&FriendInitInfo[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr,&FriendInitInfo[i]); m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr); m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr); }
}
extern "C" void m_m86_WingmanInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
 struct _M_INIT_AC_INFO WingmanInitInfo[9]; int i;
 for (i=0;i<9;i++) WingmanInitInfo[i]=D_0044FE30[i];
 for (i=0;i<9;i++,AWPtr++) { m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(AWPtr,&WingmanInitInfo[i]); m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(AWPtr,&WingmanInitInfo[i]); m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr); m_AllACCommonInit__FP11_AIRCRAFT_W(AWPtr); }
}
extern "C" void m_m86_PlaneInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {}
