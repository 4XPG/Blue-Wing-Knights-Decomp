typedef struct __attribute__((aligned(16))) { unsigned long long q[4]; } InitInfo32;
extern unsigned char D_0044B250[];
extern void m_AllACCommonInit(struct _AIRCRAFT_W *);
extern void m_SetObjCore(struct OBJ_CORE *, struct _M_INIT_AC_INFO *);
extern void m_SetInitInfo(struct _AIRCRAFT_W *, struct _M_INIT_AC_INFO *);
extern void m_SetInitialMove(struct _AIRCRAFT_W *);
extern "C" void m_m35Load_EnemyInit__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *a) {
    volatile InitInfo32 pad;
    InitInfo32 info[12];
    for (int i = 0; i < 12; i++) info[i] = ((InitInfo32 *)D_0044B250)[i];
    for (int i = 0; i < 12; i++) {
        m_AllACCommonInit(a);
        m_SetObjCore((struct OBJ_CORE *)a, (struct _M_INIT_AC_INFO *)&info[i]);
        m_SetInitInfo(a, (struct _M_INIT_AC_INFO *)&info[i]);
        m_SetInitialMove(a);
    }
}
