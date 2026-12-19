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

M2C_UNK ExitDeleteThread();                         /* extern */
s32 SVM_ExecSvrMwIdle();                            /* extern */
s32 adxm_IsSetupThrdEx();                           /* extern */
s32 adxm_ResumeThread(s32);                         /* extern */
M2C_UNK adxm_SleepThread();                         /* extern */
M2C_UNK adxm_WakeupThread(s32);                     /* extern */
extern s32 D_004214B4;
extern s32 D_004214C4;
extern s64 D_004214F0;
extern s32 D_00421520;
extern s64 D_00421568;
extern s64 D_00421570;

void adxm_mwidle_proc(void) {
    s32 temp_2;

    if (D_00421568 == 0) {
        do {
            D_004214F0 += 1;
            D_004214C4 = 1;
            temp_2 = SVM_ExecSvrMwIdle();
            D_004214C4 = 0;
            if (D_004214B4 == 1) {
                D_004214B4 = 0;
                adxm_SleepThread();
            }
            if (temp_2 == 0) {
                if ((adxm_IsSetupThrdEx() == 1) && (adxm_ResumeThread(D_00421520) == D_00421520)) {
                    adxm_WakeupThread(D_00421520);
                }
                adxm_SleepThread();
            }
        } while (D_00421568 == 0);
    }
    D_00421570 = 1;
    ExitDeleteThread();
}
