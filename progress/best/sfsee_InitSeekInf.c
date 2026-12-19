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

M2C_UNK UTY_MemsetDword(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK sfsee_InitHeadInf(void *);                  /* extern */

void sfsee_InitSeekInf(void *arg0) {
    UTY_MemsetDword(0, 0x371);
    sfsee_InitHeadInf(arg0);
    M2C_FIELD(arg0, s32 *, 0xD94) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xDB4) = -8;
    M2C_FIELD(arg0, s32 *, 0xDB8) = 1;
    M2C_FIELD(arg0, s32 *, 0xD98) = 0;
    M2C_FIELD(arg0, s32 *, 0xD9C) = -8;
    M2C_FIELD(arg0, s32 *, 0xDA0) = 1;
    M2C_FIELD(arg0, s32 *, 0xDA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xDA8) = -1;
    M2C_FIELD(arg0, s32 *, 0xDAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xDB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDBC) = 0;
}
