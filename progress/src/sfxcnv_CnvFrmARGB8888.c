/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

s32 SFXINF_GetStmInf(u32 *, M2C_UNK *);             /* extern */
M2C_UNK SFXLIB_Error(void *, u32 *, M2C_UNK *);     /* extern */
M2C_UNK sfxcnv_CnvFrmArgb8888mbToArgb8888(void *, u32 *, s32); /* extern */
M2C_UNK sfxcnv_CnvFrmYcc420mbToArgb8888(void *, u32 *, s32); /* extern */
M2C_UNK sfxcnv_CnvFrmYcc420plnToArgb8888(void *, u32 *, s32); /* extern */
extern M2C_UNK D_00481570;
extern M2C_UNK D_00481578;

void sfxcnv_CnvFrmARGB8888(void *arg0, u32 *arg1, s32 arg2) {
    u32 temp_16;

    temp_16 = *arg1;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = SFXINF_GetStmInf(arg1, &D_00481570);
    }
    switch (temp_16) {                              /* irregular */
    case 3:
        sfxcnv_CnvFrmYcc420plnToArgb8888(arg0, arg1, arg2);
        return;
    case 1:
        sfxcnv_CnvFrmYcc420mbToArgb8888(arg0, arg1, arg2);
        return;
    case 2:
        sfxcnv_CnvFrmArgb8888mbToArgb8888(arg0, arg1, arg2);
        return;
    default:
        SFXLIB_Error(arg0, arg1, &D_00481578);
        return;
    }
}
