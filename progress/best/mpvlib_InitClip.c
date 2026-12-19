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

M2C_UNK UTY_MemcpyDword(s32, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK mpvlib_InitClip0255();                      /* extern */
extern s32 D_0041A2D4;
extern M2C_UNK D_0041A2E0;

void mpvlib_InitClip(s32 arg0) {
    mpvlib_InitClip0255();
    if (arg0 != 0) {
        UTY_MemcpyDword(arg0, &D_0041A2E0, 0x100);
        D_0041A2D4 = arg0 + 0x180;
    }
}
