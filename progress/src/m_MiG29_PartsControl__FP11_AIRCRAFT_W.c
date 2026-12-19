/* identical to m_Penta_PartsControl__FP11_AIRCRAFT_W (matched), with its names changed by decompdecomp */
extern "C" {
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ThunderX_OptionMove__FP11_AIRCRAFT_W(void *);
void m_ThunderX_PartsControl__FP11_AIRCRAFT_W(void *p) { m_ACRuderControlDefault__FP11_AIRCRAFT_W(p); m_ThunderX_OptionMove__FP11_AIRCRAFT_W(p); }
extern int D_00450CE0,D_00450CE4,D_00450CE8,D_00450CEC,D_00450CF0,D_00450CF4,D_00450CF8,D_00450CFC;
void m_InitQuarth__Fv(void) { *(volatile int *)0x01C1FEC0=0; *(volatile int *)0x01C1FEC4=0; D_00450CE0=0x41F00000; D_00450CE4=0x41F00000; D_00450CF0=0x3F060A92; D_00450CF4=0x3F060A92; *(volatile int *)0x01C1FEC8=0; D_00450CE8=0x41F00000; D_00450CEC=0x41F00000; D_00450CF8=0x3F060A92; D_00450CFC=0x3F060A92; *(volatile int *)0x01C1FECC=0; }
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_MiG29SMTFlapAirIntakeControlDefault__FP11_AIRCRAFT_W(void *);
void m_MiG29_PartsControl__FP11_AIRCRAFT_W(void *p) { m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACPartsControlDefault__FP11_AIRCRAFT_W(p); m_MiG29SMTFlapAirIntakeControlDefault__FP11_AIRCRAFT_W(p); }
extern void m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(void *);
void m_MiG27_PartsControl__FP11_AIRCRAFT_W(unsigned char *p) { m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(p); if (*(short *)(p+0x6be)<4) { float x=*(float *)(p+0x154); if (x<=0.0f) { *(float *)(p+0x880)=0.0f; *(float *)(p+0x884)=-0.34906587f * *(float *)(p+0x154); } else { *(float *)(p+0x880)=0.34906587f*x; *(float *)(p+0x884)=0.0f; } } else { *(int *)(p+0x880)=0; *(int *)(p+0x884)=0; } }
}
