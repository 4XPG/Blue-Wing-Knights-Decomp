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

M2C_UNK DTX_CallUrpc(M2C_UNK, s32 *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_1BF0740;
extern s32 D_1BF0780;
extern M2C_UNK D_1BF0880;

M2C_UNK *SJRMT_GetUuid(s32 arg0) {
    D_1BF0780 = arg0;
    DTX_CallUrpc(0x24, &D_1BF0780, 1, &D_1BF0880, 4);
    M2C_FIELD(&D_1BF0740, s32 *, 0) = (s32) M2C_FIELD(&D_1BF0880, s32 *, 0);
    M2C_FIELD(&D_1BF0740, s32 *, 4) = (s32) M2C_FIELD(&D_1BF0880, s32 *, 4);
    M2C_FIELD(&D_1BF0740, s32 *, 8) = (s32) M2C_FIELD(&D_1BF0880, s32 *, 8);
    M2C_FIELD(&D_1BF0740, s32 *, 0xC) = (s32) M2C_FIELD(&D_1BF0880, s32 *, 0xC);
    return &D_1BF0740;
}
