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

M2C_UNK memset(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK sftst_DebInit(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK sftst_ResetHist(void *);                    /* extern */

void SFTST_Create(void *arg0) {
    memset(0, 0x1C0);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xA;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sftst_ResetHist(arg0);
    M2C_FIELD(arg0, s64 *, 0x108) = 0;
    M2C_FIELD(arg0, s64 *, 0x130) = 1;
    M2C_FIELD(arg0, s64 *, 0x138) = 0x412B;
    M2C_FIELD(arg0, s64 *, 0x148) = 0x30D40;
    M2C_FIELD(arg0, s64 *, 0x170) = 0xF4240;
    M2C_FIELD(arg0, s64 *, 0x178) = -1;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s64 *, 0x110) = 1;
    M2C_FIELD(arg0, s64 *, 0x118) = 0;
    M2C_FIELD(arg0, s64 *, 0x120) = 1;
    M2C_FIELD(arg0, s64 *, 0x128) = 0;
    M2C_FIELD(arg0, s64 *, 0x140) = 0xF4240;
    M2C_FIELD(arg0, s64 *, 0x150) = 0xF4240;
    M2C_FIELD(arg0, s64 *, 0x158) = 0;
    M2C_FIELD(arg0, s64 *, 0x160) = 0xF4240;
    M2C_FIELD(arg0, s64 *, 0x168) = 0;
    M2C_FIELD(arg0, s64 *, 0x180) = 0;
    M2C_FIELD(arg0, s64 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    sftst_DebInit(0x412B, 0x30D40, -1);
}
