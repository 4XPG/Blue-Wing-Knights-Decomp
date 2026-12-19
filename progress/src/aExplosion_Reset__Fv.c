/* identical to aEffect_Run__Fv (matched), with its names changed by decompdecomp */
extern "C" {
extern void aExplosionShockWave_Reset__Fv(void); extern void aExplosionFlash_Reset__Fv(void);
void aExplosion_Reset__Fv(void) { aExplosionShockWave_Reset__Fv(); aExplosionFlash_Reset__Fv(); }
extern void aEffectMemMgr_Initialize__Fv(void); extern void aTextureMan_Initialize__Fv(void); extern void aBillboardSys_Initialize__Fv(void); extern void aClippingSys_Initialize__Fv(void); extern void aParticleSys_Initialize__Fv(void); extern void aEffectMan_Initialize__Fv(void); extern void aTextureMan_RegistFile__Fv(void);
extern void (*D_00456320[])(void); extern unsigned int D_0048E080[];
void aEffect_Initialize__Fv(void) { aEffectMemMgr_Initialize__Fv(); aTextureMan_Initialize__Fv(); aBillboardSys_Initialize__Fv(); aClippingSys_Initialize__Fv(); aParticleSys_Initialize__Fv(); aEffectMan_Initialize__Fv(); unsigned int mask=D_0048E080[0]; for(int i=0;i<11;i++) if((mask&(1u<<i))&&D_00456320[i*3]) D_00456320[i*3](); aTextureMan_RegistFile__Fv(); }
extern void aEffectMan_Reset__Fv(void);
void aEffect_Reset__Fv(void) { unsigned int mask=D_0048E080[0]; for(int i=0;i<11;i++) if((mask&(1u<<i))&&D_00456320[i*3+1]) D_00456320[i*3+1](); aEffectMan_Reset__Fv(); }
extern void aEffectMan_Terminate__Fv(void); extern void aParticleSys_Terminate__Fv(void); extern void aClippingSys_Terminate__Fv(void); extern void aBillboardSys_Terminate__Fv(void); extern void aTextureMan_Terminate__Fv(void); extern void aEffectMemMgr_Terminate__Fv(void);
void aEffect_Terminate__Fv(void) { aEffectMan_Terminate__Fv(); unsigned int mask=D_0048E080[0]; for(int i=0;i<11;i++) if((mask&(1u<<i))&&D_00456320[i*3+2]) D_00456320[i*3+2](); aParticleSys_Terminate__Fv(); aClippingSys_Terminate__Fv(); aBillboardSys_Terminate__Fv(); aTextureMan_Terminate__Fv(); aEffectMemMgr_Terminate__Fv(); }
}
