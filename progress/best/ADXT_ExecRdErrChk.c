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

s32 ADXSTM_GetStat(s32);                            /* extern */
s32 LSC_GetStat(s32);                               /* extern */

void ADXT_ExecRdErrChk(void *arg0) {
    s32 temp_2;
    s32 temp_4;

    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_2 != 0) && (ADXSTM_GetStat(temp_2) == 4)) {
        M2C_FIELD(arg0, s16 *, 0x60) = -1;
        M2C_FIELD(arg0, s8 *, 1) = 6;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if ((temp_4 != 0) && (LSC_GetStat(temp_4) == 3)) {
        M2C_FIELD(arg0, s8 *, 1) = 6;
        M2C_FIELD(arg0, s16 *, 0x60) = -1;
    }
}
