extern "C" {
extern unsigned long long D_00456550[4], D_00456510[4], D_004564D0[4];
extern void aexplosionNuclearObj_Construct__FP13AEFFECTOBJECTPv(void*, void*);
extern void aexplosionSpaceNuclearObj_Construct__FP13AEFFECTOBJECTPv(void*, void*);
extern int nWorldEnvironmentCheckSpace__Fv(void);
extern void aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(void*, void*);
void aExplosion_CreateNuclear__FPC10DZS_VECTOR(void *pvPosition) { unsigned long long define[4]; define[0]=D_00456550[0]; define[1]=D_00456550[1]; define[2]=D_00456550[2]; define[3]=D_00456550[3]; define[2]=(unsigned long long)(nWorldEnvironmentCheckSpace__Fv() ? aexplosionSpaceNuclearObj_Construct__FP13AEFFECTOBJECTPv : aexplosionNuclearObj_Construct__FP13AEFFECTOBJECTPv); aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(define,pvPosition); }
void aExplosion_CreateCluster__FPC10DZS_VECTORPC10DZS_VECTOR(void *pvPosition, void *pvDirection) { unsigned long long define[4]; void *parameter[2]; define[0]=D_00456510[0]; define[1]=D_00456510[1]; define[2]=D_00456510[2]; define[3]=D_00456510[3]; parameter[0]=pvPosition; parameter[1]=pvDirection; aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(define,parameter); }
void aExplosionSpace_CreateNormal__FPC10DZS_VECTOR(void *pvPosition) { unsigned long long define[4]; define[0]=D_004564D0[0]; define[1]=D_004564D0[1]; define[2]=D_004564D0[2]; define[3]=D_004564D0[3]; aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(define,pvPosition); }
extern void aExplosionCluster_Terminate__Fv(void), aExplosionNapalm_Terminate__Fv(void), aExplosionFragment_Terminate__Fv(void), aExplosionSmoke_Terminate__Fv(void), aExplosionSpark_Terminate__Fv(void), aExplosionFlame_Terminate__Fv(void), aExplosionParticle_Terminate__Fv(void), aExplosionSphereShockWave_Terminate__Fv(void);
extern void aEffectMem_Free__FPv(void *); extern void *D_004B34DC;
void aExplosion_Terminate__Fv(void) { aExplosionCluster_Terminate__Fv(); aExplosionNapalm_Terminate__Fv(); if (nWorldEnvironmentCheckSpace__Fv()) aExplosionSpark_Terminate__Fv(); else { aExplosionFragment_Terminate__Fv(); aExplosionSmoke_Terminate__Fv(); } aExplosionFlame_Terminate__Fv(); aExplosionParticle_Terminate__Fv(); aExplosionSphereShockWave_Terminate__Fv(); if (D_004B34DC) { aEffectMem_Free__FPv(D_004B34DC); D_004B34DC=0; } }
}
