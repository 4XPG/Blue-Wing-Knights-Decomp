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

extern s64 D_00421528;
extern s64 D_00421538;
extern s64 D_00421548;
extern s64 D_00421558;
extern s64 D_00421568;
extern s64 D_00421578;

void adxm_ShutdownPreProcedure(void) {
    D_00421528 = 1;
    D_00421538 = 1;
    D_00421548 = 1;
    D_00421558 = 1;
    D_00421568 = 1;
    D_00421578 = 1;
}
