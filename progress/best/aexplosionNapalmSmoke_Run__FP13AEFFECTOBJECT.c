extern "C" {
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void aParticleList_Move__FP14APARTICLE_LIST(struct APARTICLE_LIST *);
void aEffectObj_RequestKill__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void aexplosionNapalmSmoke_Run__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *pObj) {
    struct APARTICLE_LIST *pWork = (struct APARTICLE_LIST *)aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
    aParticleList_Move__FP14APARTICLE_LIST(pWork);
    if (pWork->numAliveParticle > 0) return;
    aEffectObj_RequestKill__FP13AEFFECTOBJECT(pObj);
}
}
