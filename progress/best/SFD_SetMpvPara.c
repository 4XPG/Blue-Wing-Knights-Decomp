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

M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_1BEDF48;
extern M2C_UNK D_1BEDF70;
extern M2C_UNK D_1BEDF78;

void SFD_SetMpvPara(void *arg0) {
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x17($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x10($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($a3) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x17($a3) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x10($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a3) */);
    M2C_FIELD(&D_1BEDF48, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&D_1BEDF48, s32 *, 0x10) = (s32) ((M2C_FIELD(&D_1BEDF48, s32 *, 0x10) + 0x3F) & ~0x3F);
    M2C_FIELD(&D_1BEDF48, s32 *, 0x20) = (s32) ((M2C_FIELD(&D_1BEDF48, s32 *, 0x20) + 0x3F) & ~0x3F);
    memset(&D_1BEDF70, 0, 8, &D_1BEDF48, -0x40, M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a3) */));
    memset(&D_1BEDF78, 0, 0x40);
}
