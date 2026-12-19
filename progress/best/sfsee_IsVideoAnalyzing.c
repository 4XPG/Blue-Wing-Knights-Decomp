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

s32 SFSET_GetCond(s32, M2C_UNK);                    /* extern */
s32 SFTRN_IsSetup(M2C_UNK);                         /* extern */

s32 sfsee_IsVideoAnalyzing(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_2;

    if (SFTRN_IsSetup(2) != 0) {
        temp_2 = SFSET_GetCond(arg0, 5);
        if (temp_2 == 1) {
            *arg2 = temp_2;
            return *arg1 == 0;
        }
    }
    *arg2 = 0;
    return 0;
}
