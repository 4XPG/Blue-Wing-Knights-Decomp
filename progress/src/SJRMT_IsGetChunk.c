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

M2C_UNK DTX_CallUrpc(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_1BF0780;
extern M2C_UNK D_1BF0880;

s32 SJRMT_IsGetChunk(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_FIELD(&D_1BF0780, s32 *, 0) = arg0;
    M2C_FIELD(&D_1BF0780, s32 *, 4) = arg1;
    M2C_FIELD(&D_1BF0780, s32 *, 8) = arg2;
    DTX_CallUrpc(0x2A, &D_1BF0780, 3, &D_1BF0880, 1);
    *arg3 = M2C_FIELD(&D_1BF0880, s32 *, 4);
    return M2C_FIELD(&D_1BF0880, s32 *, 0);
}
