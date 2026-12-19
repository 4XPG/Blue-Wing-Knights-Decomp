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
extern f32 D_0046C120;
extern f32 D_0046C130;
extern f32 D_0046C140;
extern f32 D_0046C150;
extern s32 D_0046C160;
extern f32 D_0046C170;
extern f32 D_0046C180;
extern f32 D_0046C190;
extern f32 D_0046C1A0;
extern f32 D_0046C1B0;
extern f32 D_0046C1C0;
extern f32 D_0046C1D0;
extern f32 D_0046C1E0;
extern f32 D_0046C1F0;
extern f32 D_0046C200;
extern f32 D_0046C210;
extern f32 D_0046C220;
extern f32 D_0046C230;
extern f32 D_0046C240;
extern f32 D_0046C250;
extern s32 D_0046C260;
extern f32 D_0046C270;
extern f32 D_0046C280;
extern f32 D_0046C290;
extern f32 D_0046C2A0;

void __sinit_f_spd_cpp_____________________________________________________________________________________________(void) {
    D_0046C120 = 77.782f * cosf(0x40941D9A);
    D_0046C130 = 61.113f * cosf(0x40941D9A);
    D_0046C140 = 42.095f * cosf(0x40941D9A);
    D_0046C150 = 21.46f * cosf(0x40941D9A);
    cosf(0x40941D9A);
    D_0046C160 = 0;
    D_0046C170 = -21.46f * cosf(0x40941D9A);
    D_0046C180 = -42.095f * cosf(0x40941D9A);
    D_0046C190 = -61.113f * cosf(0x40941D9A);
    D_0046C1A0 = -77.782f * cosf(0x40941D9A);
    D_0046C1B0 = -91.462f * cosf(0x40941D9A);
    D_0046C1C0 = -101.627f * cosf(0x40941D9A);
    D_0046C1D0 = -107.886f * cosf(0x40941D9A);
    D_0046C1E0 = -110.0f * cosf(0x40941D9A);
    D_0046C1F0 = -107.886f * cosf(0x40941D9A);
    D_0046C200 = -101.627f * cosf(0x40941D9A);
    D_0046C210 = -91.462f * cosf(0x40941D9A);
    D_0046C220 = -77.782f * cosf(0x40941D9A);
    D_0046C230 = -61.113f * cosf(0x40941D9A);
    D_0046C240 = -42.095f * cosf(0x40941D9A);
    D_0046C250 = -21.46f * cosf(0x40941D9A);
    cosf(0x40941D9A);
    D_0046C260 = 0;
    D_0046C270 = 21.46f * cosf(0x40941D9A);
    D_0046C280 = 42.095f * cosf(0x40941D9A);
    D_0046C290 = 61.113f * cosf(0x40941D9A);
    D_0046C2A0 = 77.782f * cosf(0x40941D9A);
}
