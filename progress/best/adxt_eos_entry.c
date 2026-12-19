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

s32 ADXSJD_GetLpStartOfst(s32);                     /* extern */
M2C_UNK ADXSJD_SetTrapNumSmpl(s32, M2C_UNK, s32);   /* extern */
M2C_UNK ADXSTM_Seek(s32, s32, s32);                 /* extern */
M2C_UNK ADXSTM_SetEos(s32, M2C_UNK);                /* extern */

void adxt_eos_entry(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_4;
    s32 temp_6;

    temp_17 = M2C_FIELD(arg0, s32 *, 8);
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_17 != 0) && (temp_4 != 0)) {
        temp_2 = ADXSJD_GetLpStartOfst(temp_4);
        temp_6 = (temp_2 < 0) ? (temp_2 + 0x7FF) : temp_2;
        if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
            ADXSJD_SetTrapNumSmpl(M2C_FIELD(arg0, s32 *, 4), -1, temp_6);
            ADXSTM_SetEos(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
            return;
        }
        ADXSTM_Seek(temp_17, temp_6 >> 0xB, temp_6);
    }
}
