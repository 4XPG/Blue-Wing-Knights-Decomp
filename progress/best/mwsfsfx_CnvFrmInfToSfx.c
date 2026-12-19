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

s32 mwsfsfx_CnvFrmFmtTypeToSfx(s32);                /* extern */
M2C_UNK mwsfsfx_SetFrmDetail(s32, s32 *);           /* extern */
M2C_UNK mwsfsfx_SetNfrm(void *, s32 *);             /* extern */
M2C_UNK mwsfsfx_SetSfxInfTag(s32, void *, s32 *);   /* extern */
M2C_UNK mwsfsfx_SetYcc420plnInfToSfx(void *, s32 *); /* extern */

void mwsfsfx_CnvFrmInfToSfx(s32 arg0, void *arg1, s32 *arg2) {
    *arg2 = mwsfsfx_CnvFrmFmtTypeToSfx(M2C_FIELD(arg1, s32 *, 4));
    mwsfsfx_SetYcc420plnInfToSfx(arg1, arg2);
    mwsfsfx_SetNfrm(arg1, arg2);
    mwsfsfx_SetSfxInfTag(arg0, arg1, arg2);
    mwsfsfx_SetFrmDetail(arg0, arg2);
}
