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

M2C_UNK PS2RNA_Destroy(s32);                        /* extern */
M2C_UNK PS2RNA_SetPlaySw(M2C_UNK);                  /* extern */
M2C_UNK PS2RNA_SetTransSw(s32, M2C_UNK);            /* extern */

void ADXRNA_Destroy(s32 arg0) {
    PS2RNA_SetPlaySw(0);
    PS2RNA_SetTransSw(arg0, 0);
    PS2RNA_Destroy(arg0);
}
