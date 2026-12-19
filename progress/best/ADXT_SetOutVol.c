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
M2C_UNK ADXRNA_SetOutVol(s32, s32);                 /* extern */
s32 ADXSJD_GetDefOutVol(s32);                       /* extern */
extern M2C_UNK D_00484520;

void ADXT_SetOutVol(void *arg0, s16 arg1) {
    s32 temp_16;

    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00484520);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x40) = arg1;
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    ADXRNA_SetOutVol(temp_16, M2C_FIELD(arg0, s16 *, 0x40) + ADXSJD_GetDefOutVol(M2C_FIELD(arg0, s32 *, 4)));
}
