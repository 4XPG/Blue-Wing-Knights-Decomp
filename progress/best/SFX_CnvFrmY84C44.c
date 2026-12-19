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
s32 SFXINF_GetStmInf(u32 *, M2C_UNK *);
M2C_UNK SFXLIB_Error(void *, u32 *, M2C_UNK *);
M2C_UNK sfxcnv_CnvFrmYcc420plnToY84C44(void *, u32 *, s32, s32);
extern M2C_UNK D_00481730;
extern M2C_UNK D_00481570;
void SFX_CnvFrmY84C44(void *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    u32 temp_16;
    temp_16 = *arg1;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = SFXINF_GetStmInf(arg1, &D_00481570);
    }
    switch (temp_16) {
    case 3:
        sfxcnv_CnvFrmYcc420plnToY84C44(arg0, arg1, arg2, arg3);
        return;
    case 0:
    case 1:
    case 2:
    default:
        SFXLIB_Error(arg0, arg1, &D_00481730);
        return;
    }
}
