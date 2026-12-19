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
s32 ADXSTM_GetStat(s32);                            /* extern */
M2C_UNK ADXSTM_Seek(s32, s32);                      /* extern */
M2C_UNK ADXSTM_SetEos(s32, M2C_UNK, s32);           /* extern */
M2C_UNK ADXSTM_SetPause(s32, M2C_UNK);              /* extern */
M2C_UNK ADXSTM_SetReqRdSize(s32, s32);              /* extern */
M2C_UNK ADXSTM_SetSj(s32, s32);                     /* extern */
M2C_UNK ADXSTM_Start2(s32, s32);                    /* extern */
M2C_UNK ADXSTM_Stop(s32);                           /* extern */

s32 adxf_read_sj32(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_6;
    s32 var_16;

    if (ADXSTM_GetStat(M2C_FIELD(arg0, s32 *, 4)) != 1) {
        ADXSTM_Stop(M2C_FIELD(arg0, s32 *, 4));
    }
    ADXCRS_Lock();
    temp_6 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_2 = M2C_FIELD(arg0, s32 *, 0xC) - temp_6;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_2_2 = (arg1 < temp_2) ? arg1 : temp_2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + temp_6);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_2_2;
    if (temp_2_2 == 0) {
        M2C_FIELD(arg0, s8 *, 1) = 3;
        var_16 = 0;
    } else {
        ADXSTM_SetEos(M2C_FIELD(arg0, s32 *, 4), -1, temp_6);
        ADXSTM_SetSj(M2C_FIELD(arg0, s32 *, 4), arg2);
        ADXSTM_SetReqRdSize(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s8 *, 1) = 2;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        ADXSTM_SetPause(M2C_FIELD(arg0, s32 *, 4), 0);
        ADXSTM_Seek(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x14));
        ADXSTM_Start2(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C));
        var_16 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    ADXCRS_Unlock();
    return var_16;
}
