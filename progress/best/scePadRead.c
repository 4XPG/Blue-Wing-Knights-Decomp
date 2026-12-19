/* machine draft (m2c) for ee-gcc-2.96 -O1 -G8, tried by autopilot */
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

M2C_UNK memcpy(s32, void *, s32);                   /* extern */
void *scePadGetDmaStr(s32, s32);                    /* extern */
extern M2C_UNK D_779290;

s32 scePadRead(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    if (M2C_FIELD((&D_779290 + ((arg1 * 0x1C) + (arg0 * 0x70))), s32 *, 0x10) == 0) {
        return 0;
    }
    temp_2 = scePadGetDmaStr(arg0, arg0);
    memcpy(arg2, temp_2, M2C_FIELD(temp_2, s32 *, 0x60));
    return M2C_FIELD(temp_2, s32 *, 0x60);
}
