/* machine draft (m2c) for ee-gcc-3.2 -O3 -G8, tried by autopilot */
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

M2C_UNK ChangeThreadPriority(s32, M2C_UNK);         /* extern */
M2C_UNK ResumeThread(s32);                          /* extern */
M2C_UNK WakeupThread(s32);                          /* extern */
extern s32 D_00421514;
extern s64 D_00421558;
extern s64 D_00421560;

void adxm_ShutdownFsThrd(void) {
    if (D_00421560 == 0) {
        do {
            D_00421558 = 1;
            ChangeThreadPriority(D_00421514, 1);
            WakeupThread(D_00421514);
            ResumeThread(D_00421514);
        } while (D_00421560 == 0);
    }
    D_00421560 = 0;
    D_00421558 = 0;
    D_00421514 = 0;
}
