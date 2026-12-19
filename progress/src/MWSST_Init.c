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

M2C_UNK (**MWSST_GetIfTbl())();                     /* extern */
void *MWSST_GetMngPtr();                            /* extern */

void MWSST_Init(void) {
    M2C_UNK (**temp_2)();
    M2C_UNK (*temp_3)();
    void *temp_16;

    temp_16 = MWSST_GetMngPtr();
    temp_2 = MWSST_GetIfTbl();
    if ((temp_2 != NULL) && (M2C_FIELD(temp_16, s32 *, 4) == 0)) {
        temp_3 = *temp_2;
        if (temp_3 != NULL) {
            temp_3();
        }
        M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) + 1);
    }
}
