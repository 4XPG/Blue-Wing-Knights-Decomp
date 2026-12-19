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

M2C_UNK ADXSTM_StopNw();                            /* extern */
M2C_UNK SVM_Lock();                                 /* extern */
M2C_UNK SVM_Unlock();                               /* extern */

void ADXSTM_ReleaseFileNw(void *arg0) {
    s8 temp_3;

    ADXSTM_StopNw();
    SVM_Lock();
    temp_3 = M2C_FIELD(arg0, s8 *, 0x45);
    if (temp_3 == 1) {
        M2C_FIELD(arg0, s8 *, 0x42) = temp_3;
    }
    M2C_FIELD(arg0, s8 *, 0x41) = 0;
    SVM_Unlock();
}
