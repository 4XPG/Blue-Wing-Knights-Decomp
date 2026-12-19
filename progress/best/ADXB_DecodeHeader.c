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

s32 ADXB_CheckAc3(u16 *, u16 *);                    /* extern */
s32 ADXB_CheckAiff(u16 *, u16 *);                   /* extern */
s32 ADXB_CheckAu(u16 *, u16 *);                     /* extern */
s32 ADXB_CheckSpsd(u16 *, s32);                     /* extern */
s32 ADXB_CheckWav(u16 *, u16 *);                    /* extern */
s32 ADXB_DecodeHeaderAc3(s32, u16 *, s32);          /* extern */
s32 ADXB_DecodeHeaderAdx(s32);                      /* extern */
s32 ADXB_DecodeHeaderAiff(s32, u16 *, s32);         /* extern */
s32 ADXB_DecodeHeaderAu(s32, u16 *, s32);           /* extern */
s32 ADXB_DecodeHeaderSpsd(s32, u16 *, s32);         /* extern */
s32 ADXB_DecodeHeaderWav(s32, u16 *, s32);          /* extern */

s32 ADXB_DecodeHeader(s32 arg0, u16 *arg1, s32 arg2) {
    s32 temp_7;
    u16 temp_3;

    temp_3 = *arg1;
    temp_7 = temp_3 << 8;
    if ((((temp_3 >> 8) | temp_7) & 0xFFFF) == 0x8000) {
        return ADXB_DecodeHeaderAdx(temp_7);
    }
    if (ADXB_CheckSpsd(arg1, temp_7) != 0) {
        return ADXB_DecodeHeaderSpsd(arg0, arg1, arg2);
    }
    if (ADXB_CheckWav(arg1, arg1) != 0) {
        return ADXB_DecodeHeaderWav(arg0, arg1, arg2);
    }
    if (ADXB_CheckAiff(arg1, arg1) != 0) {
        return ADXB_DecodeHeaderAiff(arg0, arg1, arg2);
    }
    if (ADXB_CheckAu(arg1, arg1) != 0) {
        return ADXB_DecodeHeaderAu(arg0, arg1, arg2);
    }
    if (ADXB_CheckAc3(arg1, arg1) != 0) {
        return ADXB_DecodeHeaderAc3(arg0, arg1, arg2);
    }
    return -1;
}
