extern "C" {
struct AEFFECTOBJECT_2;
struct APARTICLE_LIST;
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void aParticleList_Move__FP14APARTICLE_LIST(struct APARTICLE_LIST *);
void aParticleList_Terminate__FP14APARTICLE_LIST(struct APARTICLE_LIST *);
void aEffectObj_RequestKill__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
int zxGraphVertexBuffer_Release(unsigned int);
void aexplosionNapalm_AddParticle__FP23EXPLOSIONNAPALMOBJ_WORK(void *);

void aexplosionNapalmSmoke_Run__FP13AEFFECTOBJECT(void *pObj) {
    struct AEFFECTOBJECT_2 *obj = (struct AEFFECTOBJECT_2 *)pObj;
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(obj);
    aParticleList_Move__FP14APARTICLE_LIST((struct APARTICLE_LIST *)pWork);
    if (*(int *)((char *)pWork + 8) <= 0) aEffectObj_RequestKill__FP13AEFFECTOBJECT(obj);
}

void aexplosionNapalmSmoke_Destruct__FP13AEFFECTOBJECT(void *pObj) {
    struct AEFFECTOBJECT_2 *obj = (struct AEFFECTOBJECT_2 *)pObj;
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(obj);
    aParticleList_Terminate__FP14APARTICLE_LIST((struct APARTICLE_LIST *)pWork);
    int h = *(int *)((char *)pWork + 0xC);
    if (h) zxGraphVertexBuffer_Release(h);
}

void aexplosionNapalm_Run__FP13AEFFECTOBJECT(void *pObj) {
    struct AEFFECTOBJECT_2 *obj = (struct AEFFECTOBJECT_2 *)pObj;
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(obj);
    float *t = (float *)((char *)pWork + 0x30);
    *t += 0.033333335f;
    if (*t < *(float *)((char *)pWork + 0x2C)) {
        aexplosionNapalm_AddParticle__FP23EXPLOSIONNAPALMOBJ_WORK(pWork);
        aParticleList_Move__FP14APARTICLE_LIST((struct APARTICLE_LIST *)((char *)pWork + 0x20));
    } else {
        aEffectObj_RequestKill__FP13AEFFECTOBJECT(obj);
    }
}

void aexplosionNapalm_Destruct__FP13AEFFECTOBJECT(void *pObj) {
    struct AEFFECTOBJECT_2 *obj = (struct AEFFECTOBJECT_2 *)pObj;
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(obj);
    aParticleList_Terminate__FP14APARTICLE_LIST((struct APARTICLE_LIST *)((char *)pWork + 0x20));
    int h = *(int *)((char *)pWork + 0x34);
    if (h) zxGraphVertexBuffer_Release(h);
}
}
