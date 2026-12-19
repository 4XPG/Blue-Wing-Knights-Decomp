/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

s32 SFLIB_CheckHn();                                /* extern */
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);                 /* extern */
M2C_UNK sfsee_IsHeadAnalyEnd(s32, s32 *);           /* extern */

s32 SFD_IsHeadAnalyEnd(void *arg0, s32 *arg1) {
    *arg1 = 0;
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000154);
    }
    sfsee_IsHeadAnalyEnd(M2C_FIELD(arg0, s32 *, 0x2A70), arg1);
    return 0;
}
