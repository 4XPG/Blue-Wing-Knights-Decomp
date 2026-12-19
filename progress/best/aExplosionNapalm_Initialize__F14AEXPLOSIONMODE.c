extern "C" {
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void aParticleList_Move__FP14APARTICLE_LIST(struct APARTICLE_LIST *);
void aEffectObj_RequestKill__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *);
void aexplosionNapalmSmoke_Run__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *pObj) {
    void *pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
    aParticleList_Move__FP14APARTICLE_LIST((struct APARTICLE_LIST *)pWork);
    if (*(int *)((char *)pWork + 8) > 0) return;
    aEffectObj_RequestKill__FP13AEFFECTOBJECT(pObj);
}
}

extern void aEffectMem_Free(void *);
void *D_004B34F0;
extern "C" void aExplosionNapalm_Terminate__Fv(void) {
    aEffectMem_Free(D_004B34F0);
    D_004B34F0 = 0;
}

extern void *aEffectMem_Alloc(unsigned int);
extern int aTextureMan_Regist(const char *);
extern char D_004568E0[16];
extern "C" void aExplosionNapalm_Initialize__F14AEXPLOSIONMODE(int mode) {
    int cnt, off;
    char **p;
    D_004B34F0 = aEffectMem_Alloc(0x10);
    cnt = 0;
    off = 0;
    p = (char **)((char *)D_004568E0 + mode * 8);
    for (; cnt < 2; cnt++, off += 4) {
        *(int *)((char *)D_004B34F0 + off) = aTextureMan_Regist(*p);
        p++;
    }
    if (mode == 0) {
        *(int *)((char *)D_004B34F0 + 8) = 0;
    } else {
        *(int *)((char *)D_004B34F0 + 8) = 2;
    }
    *(int *)((char *)D_004B34F0 + 0xC) = mode;
}
