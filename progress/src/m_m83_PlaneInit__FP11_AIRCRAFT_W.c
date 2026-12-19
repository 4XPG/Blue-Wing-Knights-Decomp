typedef int v4si __attribute__((vector_size(16)));
extern unsigned char D_0044FF50[]; extern unsigned char D_0044FE30[];
extern "C" void m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(void *, void *);
extern "C" void m_SetInitialMove__FP11_AIRCRAFT_W(void *);
extern "C" void m_AllACCommonInit__FP11_AIRCRAFT_W(void *);
#define DEF(name,data,n) extern "C" void name(void *arg0){v4si info[n][2];int i;for(i=0;i<n;i++){info[i][0]=((v4si*)data)[i*2];info[i][1]=((v4si*)data)[i*2+1];}char *ac=(char*)arg0;for(i=0;i<n;i++,ac+=0x890){m_SetObjCore__FP8OBJ_COREP15_M_INIT_AC_INFO(ac,&info[i]);m_SetInitInfo__FP11_AIRCRAFT_WP15_M_INIT_AC_INFO(ac,&info[i]);m_SetInitialMove__FP11_AIRCRAFT_W(ac);m_AllACCommonInit__FP11_AIRCRAFT_W(ac);}}
DEF(m_m86_FriendInit__FP11_AIRCRAFT_W,D_0044FF50,3)
DEF(m_m86_WingmanInit__FP11_AIRCRAFT_W,D_0044FE30,9)
extern "C" void m_m83_PlaneInit__FP11_AIRCRAFT_W(void){}
extern "C" void m_m82_PlaneInit__FP11_AIRCRAFT_W(void){}
