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

M2C_UNK SVM_Lock();                                 /* extern */
M2C_UNK SVM_Unlock(M2C_UNK, M2C_UNK);               /* extern */

void ADXSTM_StopNw(void *arg0) {
    SVM_Lock();
    if ((M2C_FIELD(arg0, s32 *, 0) & 0xFFFF00) == 0x10200) {
        M2C_FIELD(arg0, s8 *, 0x44) = 1;
        if (M2C_FIELD(arg0, s8 *, 0x43) == 1) {
            M2C_FIELD(arg0, s8 *, 0x43) = 0;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 1) = 1;
    }
    SVM_Unlock(0x10200, 1);
}
