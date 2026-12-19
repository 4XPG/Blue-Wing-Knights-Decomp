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
extern s32 D_0042150C;
extern s64 D_00421538;
extern s64 D_00421540;

void adxm_ShutdownUsrVsyncThrd(void) {
    if (D_00421540 == 0) {
        do {
            D_00421538 = 1;
            ChangeThreadPriority(D_0042150C, 1);
            WakeupThread(D_0042150C);
            ResumeThread(D_0042150C);
        } while (D_00421540 == 0);
    }
    D_00421540 = 0;
    D_00421538 = 0;
    D_0042150C = 0;
}
