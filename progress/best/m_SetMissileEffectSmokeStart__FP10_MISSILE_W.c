extern char D_1C1D5A0[16];

extern void m_SetMissileEffectSmokeKill(struct _MISSILE_W *);
extern void m_KillMissileByPtr(struct _MISSILE_W *, s32);
extern "C" void m_KillMissile__Fii(s32 Index, s32 EffectType) {
    struct _MISSILE_W *p = (struct _MISSILE_W *)&D_1C1D5A0[Index * 0x190];
    m_SetMissileEffectSmokeKill(p);
    m_KillMissileByPtr(p, EffectType);
}

typedef int v128 __attribute__((mode(TI)));
extern char D_00450230[24];
extern "C" struct _M_MISSILESPEC *m_MissileSpecGet__Fi(s32, v128, void *);
extern "C" struct _M_MISSILESPEC *m_GetMissileSpec__Fi(s32 MissileKind) {
    char Key[0x18];
    s32 *kp = (s32 *)Key;
    *(v128 *)Key = *(v128 *)D_00450230;
    *(s64 *)(Key + 0x10) = *(s64 *)(D_00450230 + 0x10);
    return m_MissileSpecGet__Fi(kp[MissileKind], *(v128 *)D_00450230, Key);
}

extern "C" void dzControl3D__FUi(unsigned int);
extern "C" void dzClearRenderSetting__Fv(void);
extern "C" void dzSetRenderState__F18_DZRENDERSTATETYPEUi(unsigned int, unsigned int);
extern "C" void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(unsigned int, void *);
extern "C" void dzSetTexture__FP11DZS_TEXLIST(void *);
extern "C" void dzDrawLowObject__FP14DZS_LOW_OBJECT(void *);
struct MISSL { s8 a, b; char pad[0x182]; void *p184, *p188; };
extern "C" void m_MissileDraw__Fv(void) {
    struct MISSL *m = (struct MISSL *)D_1C1D5A0;
    s32 i;
    dzControl3D__FUi(0);
    dzClearRenderSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 1);
    for (i = 0; i < 0x14; i++, m = (struct MISSL *)((char *)m + 0x190)) {
        if (m->a && m->b && m->p184) {
            dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, (char *)m + 0x10);
            dzSetTexture__FP11DZS_TEXLIST(m->p188);
            dzDrawLowObject__FP14DZS_LOW_OBJECT(m->p184);
        }
    }
}

extern "C" void *aMissileSmokeObj_Create__FPC10_MISSILE_W(struct _MISSILE_W *);
extern "C" void *aMissileSmokeLight_Start__FPC10_MISSILE_W(struct _MISSILE_W *);
extern "C" void *aHomingLaser_Start__FPC10_MISSILE_W16HOMINGLASER_TYPE(struct _MISSILE_W *, s32);
extern "C" void m_SetMissileEffectSmokeStart__FP10_MISSILE_W(struct _MISSILE_W *p) {
    s16 type = *(s16 *)((char *)p + 0x15C);
    switch (type) {
    case 0: *(void **)((char *)p + 0x150) = aMissileSmokeObj_Create__FPC10_MISSILE_W(p); break;
    case 1: *(s32 *)((char *)p + 0x158) = (s32)aMissileSmokeLight_Start__FPC10_MISSILE_W(p); break;
    case 2: *(s32 *)((char *)p + 0x158) = (s32)aHomingLaser_Start__FPC10_MISSILE_W16HOMINGLASER_TYPE(p, 0); break;
    case 3: *(s32 *)((char *)p + 0x158) = (s32)aHomingLaser_Start__FPC10_MISSILE_W16HOMINGLASER_TYPE(p, 1); break;
    case 4: *(s32 *)((char *)p + 0x158) = (s32)aHomingLaser_Start__FPC10_MISSILE_W16HOMINGLASER_TYPE(p, 2); break;
    }
}
