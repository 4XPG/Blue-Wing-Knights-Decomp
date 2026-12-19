/* identical to m_AuraWing_PartsControl__FP11_AIRCRAFT_W (matched), with its names changed by decompdecomp */
extern "C" {
void m_SetPolyAlertOn__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { *(int*)((char*)p+0x5bc)=1; }
void kef_OffPatLight__Fv(void);
void m_PolyACPartsControlInit__Fv(void) { kef_OffPatLight__Fv(); *(volatile int*)0x004B33CC=0; }
extern float D_1C1FE80,D_1C1FE84,D_1C1FE88,D_1C1FE8C;
void m_SetAxeraySideBunierPosition__FP10DZS_VECTORi(struct DZS_VECTOR *p,int n) { int o=n*16; *(float*)((char*)&D_1C1FE80+o)=*(float*)((char*)p); *(float*)((char*)&D_1C1FE84+o)=*(float*)((char*)p+4); *(float*)((char*)&D_1C1FE88+o)=*(float*)((char*)p+8); *(float*)((char*)&D_1C1FE8C+o)=*(float*)((char*)p+12); }
void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACPartsControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACFlapControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVGWingControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_Su17M_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACPartsControlDefault__FP11_AIRCRAFT_W(p); m_ACFlapControlDefault__FP11_AIRCRAFT_W(p); m_ACVGWingControlDefault__FP11_AIRCRAFT_W(p); m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(p); }
}
