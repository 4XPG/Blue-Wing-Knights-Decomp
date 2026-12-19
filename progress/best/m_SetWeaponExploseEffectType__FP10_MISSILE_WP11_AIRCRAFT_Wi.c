struct _M_WEAPONSPEC;
struct _MISSILE_W;
struct _AIRCRAFT_W;

extern void *memset(void *, int, unsigned int);
extern void m_PlayerWeaponHitJudge__FP10_MISSILE_W(void *);
extern void t_MainRippleLazerAC__Fv(void);
extern struct _M_WEAPONSPEC *m_WeaponSpecGet__Fi(s32);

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

int m_SetWeaponExploseEffectType__FP10_MISSILE_WP11_AIRCRAFT_Wi(struct _MISSILE_W *WeaponPtr, struct _AIRCRAFT_W *Air, int n) {
    int EffectType = 0;
    switch (((signed char *)WeaponPtr)[0x135]) {
    case 9: case 13: case 18: case 23: case 25: case 32:
        EffectType = 3;
        break;
    case 22:
        EffectType = 4;
        break;
    case 30:
        EffectType = 5;
        break;
    case 21:
        EffectType = 7;
        break;
    case 16:
        EffectType = 6;
        break;
    case 0: case 1: case 2: case 3: case 6: case 8: case 11: case 12: case 15: case 17: case 19: case 20: case 24: case 26: case 27: case 31:
        EffectType = 1;
        break;
    case 14: case 28:
        EffectType = 2;
        break;
    case 4: case 5: case 10: case 29:
        EffectType = 8;
        break;
    case 7:
        EffectType = 9;
        break;
    }
    return EffectType;
}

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

#ifdef __cplusplus
}
#endif
