/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK M28ReleaseEffect__Fv();                     /* extern */
M2C_UNK M28ReleaseEnemyAC__Fv();                    /* extern */
M2C_UNK t_EnemyReleaseEngine__Fv();                 /* extern */
M2C_UNK t_ReleasePath__Fv();                        /* extern */
M2C_UNK t_ReleaseTFM__Fv();                         /* extern */

void Mission28Release__Fv(void) {
    M28ReleaseEnemyAC__Fv();
    t_ReleasePath__Fv();
    t_ReleaseTFM__Fv();
    M28ReleaseEffect__Fv();
    t_EnemyReleaseEngine__Fv();
}
