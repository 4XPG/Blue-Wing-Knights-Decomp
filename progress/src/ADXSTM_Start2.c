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

M2C_UNK ADXCRS_Lock();                              /* extern */
M2C_UNK ADXCRS_Unlock();                            /* extern */
M2C_UNK adxstm_start_sub(void *);                   /* extern */

s32 ADXSTM_Start2(void *arg0, s32 arg1) {
    ADXCRS_Lock();
    adxstm_start_sub(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    ADXCRS_Unlock();
    return 1;
}
