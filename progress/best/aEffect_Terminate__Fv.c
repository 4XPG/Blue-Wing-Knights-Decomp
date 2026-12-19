extern "C" {
extern void aEffectMemMgr_Initialize__Fv(void); extern void aTextureMan_Initialize__Fv(void); extern void aBillboardSys_Initialize__Fv(void); extern void aClippingSys_Initialize__Fv(void); extern void aParticleSys_Initialize__Fv(void); extern void aEffectMan_Initialize__Fv(void); extern void aTextureMan_RegistFile__Fv(void);
extern void (*D_00456320[])(void); extern unsigned int D_0048E080[]; extern int D_004B3C94;
void aEffect_Initialize__Fv(void) { aEffectMemMgr_Initialize__Fv(); aTextureMan_Initialize__Fv(); aBillboardSys_Initialize__Fv(); aClippingSys_Initialize__Fv(); aParticleSys_Initialize__Fv(); aEffectMan_Initialize__Fv(); unsigned int mask=D_0048E080[D_004B3C94]; void (**p)(void)=D_00456320; int i=0; do { if(mask & (1<<i)) { void (*f)(void)=p[0]; if(f) f(); } i++; p+=3; } while(i<11); aTextureMan_RegistFile__Fv(); }
extern void aEffectMan_Reset__Fv(void);
void aEffect_Reset__Fv(void) { unsigned int mask=D_0048E080[D_004B3C94]; void (**p)(void)=D_00456320; int i=0; do { if(mask & (1<<i)) { void (*f)(void)=p[1]; if(f) f(); } i++; p+=3; } while(i<11); aEffectMan_Reset__Fv(); }
extern void aEffectMan_Terminate__Fv(void); extern void aParticleSys_Terminate__Fv(void); extern void aClippingSys_Terminate__Fv(void); extern void aBillboardSys_Terminate__Fv(void); extern void aTextureMan_Terminate__Fv(void); extern void aEffectMemMgr_Terminate__Fv(void);
void aEffect_Terminate__Fv(void) { aEffectMan_Terminate__Fv(); unsigned int mask=D_0048E080[D_004B3C94]; void (**p)(void)=D_00456320+2; int i=0; do { if(mask & (1<<i)) { void (*f)(void)=p[0]; if(f) f(); } i++; p+=3; } while(i<11); aParticleSys_Terminate__Fv(); aClippingSys_Terminate__Fv(); aBillboardSys_Terminate__Fv(); aTextureMan_Terminate__Fv(); aEffectMemMgr_Terminate__Fv(); }
}
