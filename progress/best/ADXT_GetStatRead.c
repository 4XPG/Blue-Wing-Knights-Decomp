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

s32 ADXSTM_GetReadFlg(s32);                         /* extern */

s32 ADXT_GetStatRead(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_4;

    if (arg0 != NULL) {
        temp_2 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_2 == 0) {
            temp_4 = M2C_FIELD(arg0, void **, 0x94);
            if (temp_4 != NULL) {
                temp_2_2 = M2C_FIELD(temp_4, s32 *, 0x28);
                if (temp_2_2 != 0) {
                    return ADXSTM_GetReadFlg(temp_2_2);
                }
                return 0;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 0;
        }
        return ADXSTM_GetReadFlg(temp_2);
    }
    return 0;
}
