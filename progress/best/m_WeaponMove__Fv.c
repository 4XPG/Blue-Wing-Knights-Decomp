struct _M_WEAPONSPEC;

extern void *memset(void *, int, unsigned int);
extern void m_PlayerWeaponHitJudge__FP10_MISSILE_W(void *);
extern void t_MainRippleLazerAC__Fv(void);
extern struct _M_WEAPONSPEC *m_WeaponSpecGet__Fi(s32);
extern void dzControl3D__FUi(unsigned int);
extern void dzClearRenderSetting__Fv(void);
extern void dzSetRenderState__F18_DZRENDERSTATETYPEUi(unsigned int, unsigned int);
extern void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(unsigned int, float *);
extern void dzSetTexture__FP11DZS_TEXLIST(void *);
extern void dzDrawLowObject__FP14DZS_LOW_OBJECT(void *);
extern void m_ThunderX_OptionDraw__Fv(void);

typedef struct {
    char on;
    char on2;
    char pad02[0xE];
    float mat[16];
    char pad50[0x130];
    void (*fn)(void *);
    void *obj;
    void *tex;
    char pad18C[4];
} M_WEAPON;

typedef struct { int k[34]; } M_WEAPONSPEC_KEY;

extern M_WEAPON D_01C1F500[];
extern s32 D_004502B0[];

#ifdef __cplusplus
extern "C" {
#endif

void m_WeaponMove__Fv(void) {
    int i = 0;
    M_WEAPON *w = D_01C1F500;
    do {
        if (w->on) {
            w->fn(w);
            m_PlayerWeaponHitJudge__FP10_MISSILE_W(w);
        }
        i++;
        w++;
    } while (i < 6);
    t_MainRippleLazerAC__Fv();
}

struct _M_WEAPONSPEC *m_GetWeaponSpec__Fi(int WeaponKind) {
    int Key[34];
    *(M_WEAPONSPEC_KEY *)Key = *(M_WEAPONSPEC_KEY *)D_004502B0;
    return m_WeaponSpecGet__Fi(Key[WeaponKind]);
}

void m_WeaponDraw__Fv(void) {
    int i = 0;
    M_WEAPON *w = D_01C1F500;
    dzControl3D__FUi(0);
    dzClearRenderSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 1);
    do {
        if (w->on && w->on2 && w->obj) {
            dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, w->mat);
            dzSetTexture__FP11DZS_TEXLIST(w->tex);
            dzDrawLowObject__FP14DZS_LOW_OBJECT(w->obj);
        }
        i++;
        w++;
    } while (i < 6);
    m_ThunderX_OptionDraw__Fv();
}

#ifdef __cplusplus
}
#endif
