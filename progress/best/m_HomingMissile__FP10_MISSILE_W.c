#ifdef __cplusplus
extern "C" void dzOuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(void *, void *, void *);
extern "C" void dzMultiMatrix__FPA16_fPA16_f(void *, void *);
extern "C" void m_RotateVector__FPA16_fPC10DZS_VECTORf(void *, void *, float);
#else
extern void dzOuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(void *, void *, void *);
extern void dzMultiMatrix__FPA16_fPA16_f(void *, void *);
extern void m_RotateVector__FPA16_fPC10DZS_VECTORf(void *, void *, float);
#endif
extern void dzUnitVector(struct DZS_VECTOR *);
extern float acosf(float);
extern float fabsf(float);
void m_HomingMissile(struct _MISSILE_W *MissilePtr) {
    float mat[16];
    struct DZS_VECTOR axis;
    struct DZS_VECTOR dir;
    struct DZS_VECTOR diff;
    struct _MISSILE_W *target;
    float var;
    float saved40;
    float saved44;
    float saved48;
    float angle;
    float maxang;
    float *src;
    float *dst;
    int n;
    target = *(struct _MISSILE_W **)((char *)MissilePtr + 0x120);
    if (target != NULL) {
        diff.x = ((float *)target)[0x90 / 4] - ((float *)MissilePtr)[0x90 / 4];
        diff.y = ((float *)target)[0x94 / 4] - ((float *)MissilePtr)[0x94 / 4];
        diff.z = ((float *)target)[0x98 / 4] - ((float *)MissilePtr)[0x98 / 4];
        diff.w = 0.0f;
        dir.x = ((float *)MissilePtr)[0xB0 / 4];
        dir.y = ((float *)MissilePtr)[0xB4 / 4];
        dir.z = ((float *)MissilePtr)[0xB8 / 4];
        dir.w = ((float *)MissilePtr)[0xBC / 4];
        dzOuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(&diff, &dir, &axis);
        var = (diff.x * dir.x + diff.y * dir.y + diff.z * dir.z) /
              ((diff.x * diff.x + diff.y * diff.y + diff.z * diff.z) *
               (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z));
        if (!(var <= 1.0f)) {
            var = 1.0f;
        }
        if (var < -1.0f) {
            var = -1.0f;
        }
        angle = acosf(var);
        saved40 = ((float *)MissilePtr)[0x40 / 4];
        saved44 = ((float *)MissilePtr)[0x44 / 4];
        saved48 = ((float *)MissilePtr)[0x48 / 4];
        ((float *)MissilePtr)[0x40 / 4] = 0.0f;
        ((float *)MissilePtr)[0x44 / 4] = 0.0f;
        ((float *)MissilePtr)[0x48 / 4] = 0.0f;
        dzUnitVector(&axis);
        maxang = ((float *)MissilePtr)[0x138 / 4];
        if (fabsf(angle) < maxang) {
            m_RotateVector__FPA16_fPC10DZS_VECTORf(mat, &axis, angle);
        } else {
            m_RotateVector__FPA16_fPC10DZS_VECTORf(mat, &axis, maxang);
        }
        dzMultiMatrix__FPA16_fPA16_f(mat, (float *)MissilePtr + 4);
        src = mat;
        dst = (float *)MissilePtr + 4;
        n = 8;
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            src += 2;
            dst += 2;
            n--;
        } while (n != 0);
        ((float *)MissilePtr)[0x40 / 4] = saved40;
        ((float *)MissilePtr)[0x44 / 4] = saved44;
        ((float *)MissilePtr)[0x48 / 4] = saved48;
    }
}
