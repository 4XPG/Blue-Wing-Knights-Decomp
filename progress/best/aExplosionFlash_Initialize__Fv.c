extern "C" {
typedef int i128 __attribute__((mode(TI)));
extern i128 D_00456860[2];
void aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(void *, void *);
void aExplosionFlash_Initialize__Fv(void) {
    volatile i128 *p = D_00456860;
    i128 define[2];
    define[0] = p[0];
    define[1] = p[1];
    aEffectObj_Create__FP20AEFFECTOBJECT_DEFINEPv(define, NULL);
}
}
