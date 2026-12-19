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

M2C_UNK MPVM2V_Finish();                            /* extern */
M2C_UNK mpvlib_FreeLc(s32, M2C_UNK);                /* extern */

void MPV_Finish(void) {
    MPVM2V_Finish();
    mpvlib_FreeLc(*(s32 *)0x01BDB8A8, 0xAE0);
}
