extern void aEffectObj_Create(struct AEFFECTOBJECT_DEFINE *, void *);
extern struct AEFFECTOBJECT_DEFINE D_00456910;

extern "C" void aExplosionNapalmSmoke_Create__FPC10DZS_VECTORPC10DZS_VECTOR(struct DZS_VECTOR *pvPosition, struct DZS_VECTOR *pvDirection) {
    struct AEFFECTOBJECT_DEFINE define = D_00456910;
    int param[2];
    param[0] = (int)pvPosition;
    param[1] = (int)pvDirection;
    aEffectObj_Create(&define, param);
}
