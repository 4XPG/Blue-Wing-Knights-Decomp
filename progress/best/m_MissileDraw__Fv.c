extern char D_1C1D5A0[16];

extern "C" void *m_GetMissileWPtr__Fi(s32 Index) {
    return (void *)&D_1C1D5A0[Index * 0x190];
}

extern void m_SetMissileEffectSmokeKill(struct _MISSILE_W *);
extern void m_KillMissileByPtr(struct _MISSILE_W *, s32);
extern "C" void m_KillMissile__Fii(s32 Index, s32 EffectType) {
    struct _MISSILE_W *p = (struct _MISSILE_W *)&D_1C1D5A0[Index * 0x190];
    m_SetMissileEffectSmokeKill(p);
    m_KillMissileByPtr(p, EffectType);
}

typedef int v128 __attribute__((mode(TI)));
struct KEY { int k[6]; };
extern struct KEY D_00450230;
extern "C" struct _M_MISSILESPEC *m_MissileSpecGet(s32, v128, struct KEY *);
extern "C" struct _M_MISSILESPEC *m_GetMissileSpec__Fi(s32 MissileKind) {
    struct KEY Key = D_00450230;
    return m_MissileSpecGet(Key.k[MissileKind], *(v128 *)&D_00450230, &Key);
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
