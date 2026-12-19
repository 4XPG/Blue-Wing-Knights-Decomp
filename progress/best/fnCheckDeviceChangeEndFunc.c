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

extern s32 D_004130C4;

void fnCheckDeviceChangeEndFunc(void *arg0) {
    s32 temp_3;

    temp_3 = (D_004130C4 & ~2) | M2C_FIELD(arg0, s32 *, 0x60);
    D_004130C4 = temp_3;
    *M2C_FIELD(arg0, s32 **, 0x244) = temp_3;
    if (temp_3 == 1) {
        D_004130C4 = 0;
    }
}
