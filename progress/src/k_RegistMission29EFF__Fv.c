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

M2C_UNK kef_Set__FP16_kef_funcregist_(M2C_UNK *);   /* extern */
extern M2C_UNK D_004595F0;
extern M2C_UNK D_00459A40;
extern M2C_UNK D_0045A5B0;
extern M2C_UNK D_0045A790;
extern M2C_UNK D_0045AA30;
extern M2C_UNK D_0045AF20;
extern M2C_UNK D_0045B620;
extern M2C_UNK D_0045C670;
extern M2C_UNK D_0045C850;
extern M2C_UNK D_0045D3A0;
extern M2C_UNK D_0045EA70;
extern M2C_UNK D_0045EF10;
extern M2C_UNK D_0045F290;
extern M2C_UNK D_0045F9C0;
extern M2C_UNK D_00460920;
extern M2C_UNK D_00460C50;
extern M2C_UNK D_004618F0;

void k_RegistMission29EFF__Fv(void) {
    kef_Set__FP16_kef_funcregist_(&D_0045F290);
    kef_Set__FP16_kef_funcregist_(&D_0045EA70);
    kef_Set__FP16_kef_funcregist_(&D_0045EF10);
    kef_Set__FP16_kef_funcregist_(&D_0045F9C0);
    kef_Set__FP16_kef_funcregist_(&D_0045A5B0);
    kef_Set__FP16_kef_funcregist_(&D_00460C50);
    kef_Set__FP16_kef_funcregist_(&D_00460920);
    kef_Set__FP16_kef_funcregist_(&D_0045AF20);
    kef_Set__FP16_kef_funcregist_(&D_0045A790);
    kef_Set__FP16_kef_funcregist_(&D_00459A40);
    kef_Set__FP16_kef_funcregist_(&D_004595F0);
    kef_Set__FP16_kef_funcregist_(&D_0045C850);
    kef_Set__FP16_kef_funcregist_(&D_0045C670);
    kef_Set__FP16_kef_funcregist_(&D_0045AA30);
    kef_Set__FP16_kef_funcregist_(&D_004618F0);
    kef_Set__FP16_kef_funcregist_(&D_0045B620);
    kef_Set__FP16_kef_funcregist_(&D_0045D3A0);
}
