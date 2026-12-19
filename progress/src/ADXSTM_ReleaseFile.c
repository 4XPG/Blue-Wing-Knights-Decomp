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

M2C_UNK ADXSTM_ExecServer();                        /* extern */
M2C_UNK ADXSTM_ReleaseFileNw(void *);               /* extern */
M2C_UNK ADXSTM_Stop();                              /* extern */

void ADXSTM_ReleaseFile(void *arg0) {
    ADXSTM_Stop();
    ADXSTM_ReleaseFileNw(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x45) != 0) {
        do {
            ADXSTM_ExecServer();
        } while (M2C_FIELD(arg0, s8 *, 0x45) != 0);
    }
}
