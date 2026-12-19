extern "C" {
typedef unsigned int U4 __attribute__((vector_size(16)));
struct DefineRaw { U4 a; U4 b; } __attribute__((aligned(16)));
struct ParamRaw { unsigned int a,b; };
extern volatile struct DefineRaw D_00456510;
extern void aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(void *, void *);
void aExplosion_CreateCluster__FPC10DZS_VECTORPC10DZS_VECTOR(struct DZS_VECTOR *a, struct DZS_VECTOR *b) {
    volatile struct DefineRaw define __attribute__((aligned(16)));
    define.a = D_00456510.a;
    define.b = D_00456510.b;
    struct ParamRaw parameter = {(unsigned int)a,(unsigned int)b};
    aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv((void *)&define, &parameter);
}
}
