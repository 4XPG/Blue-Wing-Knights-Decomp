struct InitInfo32 { unsigned char b[32]; } __attribute__((aligned(16)));
extern "C" {
extern struct InitInfo32 D_0044D630[8];
extern struct InitInfo32 D_0044BAD0[10];
void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, struct InitInfo32 *);
void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, struct InitInfo32 *);
void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
void m_m65_EnemyInit__FP11_AIRCRAFT_W(void *p) {
 struct InitInfo32 local[8];
 int i;
 for (i=0; i<8; i++) local[i] = D_0044D630[i];
 for (i=0; i<8; i++) {
  m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(p, &local[i]);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(p, &local[i]);
  m_SetInitialMove__FP11_AIRCRAFT_W(p);
  m_AllACCommonInit__FP11_AIRCRAFT_W(p);
  p = (char *)p + 0x890;
 }
}
void m_m45_PlaneInit__FP11_AIRCRAFT_W(void) {}
void m_m44_PlaneInit__FP11_AIRCRAFT_W(void) {}
void m_m44_EnemyInit__FP11_AIRCRAFT_W(void *p) {
 struct InitInfo32 local[10];
 int i;
 for (i=0; i<10; i++) local[i] = D_0044BAD0[i];
 for (i=0; i<10; i++) {
  m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(p, &local[i]);
  m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(p, &local[i]);
  m_SetInitialMove__FP11_AIRCRAFT_W(p);
  m_AllACCommonInit__FP11_AIRCRAFT_W(p);
  p = (char *)p + 0x890;
 }
}
}
