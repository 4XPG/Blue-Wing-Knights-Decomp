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

M2C_UNK UTY_MemcpyDword(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK UTY_MemsetDword(s32, M2C_UNK, s32);         /* extern */
M2C_UNK mpvlib_AllocLc(s32, M2C_UNK);               /* extern */
extern M2C_UNK D_0047ED08;
extern M2C_UNK D_1BDB858;

void mpvlib_InitWork(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_20;

    temp_18 = (arg1 + 0x3F) & ~0x3F;
    temp_17 = temp_18 + (arg0 * 0x3E0);
    temp_20 = temp_17 + 0x1520;
    UTY_MemsetDword(temp_18, 0, (arg0 << 8) + 0x800);
    mpvlib_AllocLc(temp_20, 0xAE0);
    UTY_MemcpyDword(&D_1BDB858, &D_0047ED08, 0x10);
    M2C_FIELD(&D_1BDB858, s32 *, 0x4C) = temp_17;
    M2C_FIELD(&D_1BDB858, s32 *, 0x58) = temp_18;
    M2C_FIELD(&D_1BDB858, s32 *, 0x50) = temp_20;
    M2C_FIELD(&D_1BDB858, s32 *, 0x54) = arg0;
}
