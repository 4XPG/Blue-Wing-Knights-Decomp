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

s32 SFBUF_GetPrepFlg(void *, s32);                  /* extern */
s32 sfmps_GetPrepDst();                             /* extern */
s32 sfmps_IsPrepEnd(void *, s32);                   /* extern */
M2C_UNK sfmps_SetPrepDst(void *, M2C_UNK);          /* extern */

void sfmps_ChkPrepFlg(void *arg0) {
    s32 temp_16;

    if (sfmps_GetPrepDst() != 1) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x1AF4);
        if ((SFBUF_GetPrepFlg(arg0, temp_16) == 1) && (sfmps_IsPrepEnd(arg0, temp_16) != 0)) {
            sfmps_SetPrepDst(arg0, 1);
        }
    }
}
