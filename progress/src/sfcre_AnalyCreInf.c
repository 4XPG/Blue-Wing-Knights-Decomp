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

s32 sfcre_AnalyAdx(s32, s32, s32);                  /* extern */
M2C_UNK sfcre_AnalyMpa(s32, s32, s32);              /* extern */
s32 sfcre_AnalyMps(s32, s32, s32);                  /* extern */
s32 sfcre_AnalyMpv(s32, s32, s32);                  /* extern */
M2C_UNK sfcre_SetDflCreInf(s32);                    /* extern */

void sfcre_AnalyCreInf(s32 arg0, s32 arg1, s32 arg2) {
    sfcre_SetDflCreInf(arg2);
    if ((sfcre_AnalyMps(arg0, arg1, arg2) == 0) && (sfcre_AnalyMpv(arg0, arg1, arg2) == 0) && (sfcre_AnalyAdx(arg0, arg1, arg2) == 0)) {
        sfcre_AnalyMpa(arg0, arg1, arg2);
    }
}
