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

s32 PS2RNA_GetNumRoom(void *arg0) {
    u32 temp_2;
    void **temp_4;

    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void ***, 8);
    temp_2 = M2C_FIELD(*temp_4, u32 (**)(void **, M2C_UNK), 0x24)(temp_4, 0);
    return (s32) ((temp_2 >> 0x1F) + temp_2) >> 1;
}
