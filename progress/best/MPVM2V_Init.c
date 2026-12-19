/* machine draft (m2c) for ee-gcc-3.2 -O2 -G8, tried by autopilot */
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

M2C_UNK M2V_Init(M2C_UNK, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK M2V_Setup();                                /* extern */
extern M2C_UNK D_1BDB8B8;

void MPVM2V_Init(void) {
    M2V_Setup();
    M2V_Init(8, &D_1BDB8B8, 0x3840);
}
