extern "C" {
void m_SetPolyAlertOn__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { int value=1; *(int*)((char*)p+0x5bc)=value; }
void kef_OffPatLight__Fv(void); extern int poly_global; void m_PolyACPartsControlInit__Fv(void) { kef_OffPatLight__Fv(); poly_global=0; }
extern float D_1C1FE80[],D_1C1FE84[],D_1C1FE88[],D_1C1FE8C[];
void m_SetAxeraySideBunierPosition__FP10DZS_VECTORi(struct DZS_VECTOR *p,int n) { int o=n<<4; D_1C1FE80[o/4]=*(float*)((char*)p); D_1C1FE84[o/4]=*(float*)((char*)p+4); D_1C1FE88[o/4]=*(float*)((char*)p+8); D_1C1FE8C[o/4]=*(float*)((char*)p+12); }
void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACPartsControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACFlapControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_AuraWing_MetamolphoseControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_AuraWing_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACPartsControlDefault__FP11_AIRCRAFT_W(p); m_ACFlapControlDefault__FP11_AIRCRAFT_W(p); m_AuraWing_MetamolphoseControl__FP11_AIRCRAFT_W(p); m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(p); }
}
