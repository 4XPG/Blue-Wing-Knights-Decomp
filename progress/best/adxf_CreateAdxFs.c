/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

M2C_UNK ADXERR_CallErrFunc1(M2C_UNK *);             /* extern */
s32 ADXSTM_Create(M2C_UNK, M2C_UNK);                /* extern */
void *adxf_AllocAdxFs();                            /* extern */
extern M2C_UNK D_00482BC0;

void *adxf_CreateAdxFs(void) {
    s32 temp_2_2;
    void *temp_2;

    temp_2 = adxf_AllocAdxFs();
    if (temp_2 != NULL) {
        temp_2_2 = ADXSTM_Create(0, 0x100);
        M2C_FIELD(temp_2, s32 *, 4) = temp_2_2;
        if (temp_2_2 == 0) {
            ADXERR_CallErrFunc1(&D_00482BC0);
            return NULL;
        }
        M2C_FIELD(temp_2, s8 *, 0) = 1;
        M2C_FIELD(temp_2, s8 *, 1) = 1;
        M2C_FIELD(temp_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s8 *, 2) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s8 *, 3) = 0;
        M2C_FIELD(temp_2, s32 *, 0x2C) = 0x200;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return temp_2;
    }
    return temp_2;
}
