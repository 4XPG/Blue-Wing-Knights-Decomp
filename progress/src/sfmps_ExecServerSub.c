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

s32 sfmps_DecodeSomeUnit(void *);                   /* extern */
s32 sfmps_GetTermDst();                             /* extern */
M2C_UNK sfmps_ProcPrep(void *);                     /* extern */

s32 sfmps_ExecServerSub(void *arg0) {
    s32 temp_17;

    if (sfmps_GetTermDst() == 1) {
        return 0;
    }
    temp_17 = sfmps_DecodeSomeUnit(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 2) {
        sfmps_ProcPrep(arg0);
    }
    return temp_17;
}
