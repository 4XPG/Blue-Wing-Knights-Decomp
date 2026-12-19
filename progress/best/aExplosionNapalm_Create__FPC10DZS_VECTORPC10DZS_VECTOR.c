struct My128 { int __attribute__((mode(TI))) x; };
extern void aEffectObj_Create(struct AEFFECTOBJECT_DEFINE *, void *);
extern struct My128 D_004568F0[2];

extern "C" void aExplosionNapalm_Create__FPC10DZS_VECTORPC10DZS_VECTOR(struct DZS_VECTOR *pvPosition, struct DZS_VECTOR *pvDirection) {
    struct My128 define[2];
    int param[2];
    define[0] = D_004568F0[0];
    define[1] = D_004568F0[1];
    param[0] = (int)pvPosition;
    param[1] = (int)pvDirection;
    aEffectObj_Create((struct AEFFECTOBJECT_DEFINE *)define, param);
}
