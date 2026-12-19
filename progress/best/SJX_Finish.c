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

M2C_UNK DTX_Destroy(s32);                           /* extern */
M2C_UNK DTX_Finish();                               /* extern */
M2C_UNK sceSifFreeIopHeap(s32);                     /* extern */
extern s32 D_0043B504;
extern s32 D_0043B50C;
extern s32 D_0043B798;

void SJX_Finish(void) {
    s32 temp_2;

    temp_2 = D_0043B504 - 1;
    D_0043B504 = temp_2;
    if (temp_2 == 0) {
        DTX_Destroy(D_0043B798);
        D_0043B798 = 0;
        if (D_0043B50C != 0) {
            sceSifFreeIopHeap(D_0043B50C);
            D_0043B50C = 0;
        }
        DTX_Finish();
    }
}
