/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 0, tried by autopilot */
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

M2C_UNK WaitSema(s32);                              /* extern */
M2C_UNK _sceFsSemInit();                            /* extern */
extern s32 D_00415B44;

s32 _sceFsWaitS(void) {
    _sceFsSemInit();
    WaitSema(D_00415B44);
    return 0;
}
