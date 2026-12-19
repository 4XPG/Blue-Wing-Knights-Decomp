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

void *MWSST_GetIfTbl();                             /* extern */
void *MWSST_GetMngPtr();                            /* extern */

void MWSST_Finish(void) {
    M2C_UNK (*temp_2_3)(void *);
    s32 temp_2_2;
    s32 temp_3;
    void *temp_16;
    void *temp_2;

    temp_16 = MWSST_GetMngPtr();
    temp_2 = MWSST_GetIfTbl();
    if (temp_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_16, s32 *, 4);
        temp_3 = temp_2_2 - 1;
        if (temp_2_2 != 0) {
            M2C_FIELD(temp_16, s32 *, 4) = temp_3;
            if (temp_3 == 0) {
                temp_2_3 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 4);
                if (temp_2_3 != NULL) {
                    temp_2_3(temp_2);
                }
            }
        }
    }
}
