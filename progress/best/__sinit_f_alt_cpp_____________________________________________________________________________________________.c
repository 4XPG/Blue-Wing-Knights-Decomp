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

f32 cosf(M2C_UNK);                                  /* extern */
extern f32 D_004685C0;
extern f32 D_004685D0;
extern f32 D_004685E0;
extern f32 D_004685F0;
extern s32 D_00468600;
extern f32 D_00468610;
extern f32 D_00468620;
extern f32 D_00468630;
extern f32 D_00468640;
extern f32 D_00468650;
extern f32 D_00468660;
extern f32 D_00468670;
extern f32 D_00468680;
extern f32 D_00468690;
extern f32 D_004686A0;
extern f32 D_004686B0;
extern f32 D_004686C0;
extern f32 D_004686D0;
extern f32 D_004686E0;
extern f32 D_004686F0;
extern s32 D_00468700;
extern f32 D_00468710;
extern f32 D_00468720;
extern f32 D_00468730;
extern f32 D_00468740;

void __sinit_f_alt_cpp_____________________________________________________________________________________________(void) {
    D_004685C0 = 77.782f * cosf(0x3FD43B68);
    D_004685D0 = 61.113f * cosf(0x3FD43B68);
    D_004685E0 = 42.095f * cosf(0x3FD43B68);
    D_004685F0 = 21.46f * cosf(0x3FD43B68);
    cosf(0x3FD43B68);
    D_00468600 = 0;
    D_00468610 = -21.46f * cosf(0x3FD43B68);
    D_00468620 = -42.095f * cosf(0x3FD43B68);
    D_00468630 = -61.113f * cosf(0x3FD43B68);
    D_00468640 = -77.782f * cosf(0x3FD43B68);
    D_00468650 = -91.462f * cosf(0x3FD43B68);
    D_00468660 = -101.627f * cosf(0x3FD43B68);
    D_00468670 = -107.886f * cosf(0x3FD43B68);
    D_00468680 = -110.0f * cosf(0x3FD43B68);
    D_00468690 = -107.886f * cosf(0x3FD43B68);
    D_004686A0 = -101.627f * cosf(0x3FD43B68);
    D_004686B0 = -91.462f * cosf(0x3FD43B68);
    D_004686C0 = -77.782f * cosf(0x3FD43B68);
    D_004686D0 = -61.113f * cosf(0x3FD43B68);
    D_004686E0 = -42.095f * cosf(0x3FD43B68);
    D_004686F0 = -21.46f * cosf(0x3FD43B68);
    cosf(0x3FD43B68);
    D_00468700 = 0;
    D_00468710 = 21.46f * cosf(0x3FD43B68);
    D_00468720 = 42.095f * cosf(0x3FD43B68);
    D_00468730 = 61.113f * cosf(0x3FD43B68);
    D_00468740 = 77.782f * cosf(0x3FD43B68);
}
