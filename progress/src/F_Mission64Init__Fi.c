/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 8, tried by autopilot */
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

M2C_UNK f_initTemplateMSG__Fv();                    /* extern */
M2C_UNK f_setAceEndMSG__FP13F_MMSG_ACEEND(M2C_UNK *); /* extern */
M2C_UNK f_setStartMSG__FP12F_MMSG_START(M2C_UNK *); /* extern */
M2C_UNK f_setZakoMission__Fv();                     /* extern */
extern void *D_004B2904;
extern M2C_UNK D_004B2C08;
extern M2C_UNK D_004B2C20;

void F_Mission64Init__Fi(void) {
    M2C_FIELD(D_004B2904, s8 *, 2) = 1;
    f_initTemplateMSG__Fv();
    f_setZakoMission__Fv();
    f_setStartMSG__FP12F_MMSG_START(&D_004B2C08);
    f_setAceEndMSG__FP13F_MMSG_ACEEND(&D_004B2C20);
    M2C_FIELD(D_004B2904, s32 *, 0xC) = (s32) (M2C_FIELD(D_004B2904, s32 *, 0xC) + 1);
}
