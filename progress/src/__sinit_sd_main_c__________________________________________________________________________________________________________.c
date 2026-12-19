/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 0, tried by autopilot */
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

M2C_UNK __ct__10CSEMissionFv(M2C_UNK *);            /* extern */
M2C_UNK __ct__11CSEAircraftFv(M2C_UNK *);           /* extern */
M2C_UNK __ct__8CSEFieldFv(M2C_UNK *);               /* extern */
M2C_UNK __ct__9CSEAttackFv(M2C_UNK *);              /* extern */
extern M2C_UNK D_1C21FF0;
extern M2C_UNK D_1C22270;
extern M2C_UNK D_1C22A30;
extern M2C_UNK D_1C22F70;

void __sinit_sd_main_c__________________________________________________________________________________________________________(void) {
    __ct__9CSEAttackFv(&D_1C21FF0);
    __ct__11CSEAircraftFv(&D_1C22270);
    __ct__8CSEFieldFv(&D_1C22A30);
    __ct__10CSEMissionFv(&D_1C22F70);
}
