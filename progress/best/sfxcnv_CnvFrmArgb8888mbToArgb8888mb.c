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

M2C_UNK SFXLIB_Error(void *, s32, M2C_UNK *, void *, s32); /* extern */
M2C_UNK sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *, s32); /* extern */
extern M2C_UNK D_00481690;

void sfxcnv_CnvFrmArgb8888mbToArgb8888mb(void *arg0, s32 arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_3) {                               /* irregular */
    case 0x21:
        sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(arg0, arg1);
        return;
    case 0x41:
        /* fallthrough */
    default:
        SFXLIB_Error(arg0, arg1, &D_00481690, arg0, arg1);
        return;
    case 0x11:
        return;
    }
}
