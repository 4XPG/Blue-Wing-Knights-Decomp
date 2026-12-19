extern "C" {
void m_ACAileronControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACCanordControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACFlapControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_F22RaptorNozzleControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_DeltaACPartsControlAE__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVGWingControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACRuderControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_S37_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACAileronControlDefault__FP11_AIRCRAFT_W(p); m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);
 float a=*(float*)((char*)p+0x158), b=*(float*)((char*)p+0x164);
 *(float*)((char*)p+0x7e0)=(-0.7853982f*b)-(0.69813174f*a*(1.0f-b));
 *(float*)((char*)p+0x7e4)=(0.7853982f*b)-(0.69813174f*a*(1.0f-b));
 m_ACCanordControlDefault__FP11_AIRCRAFT_W(p); m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
}
void m_I2000_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACAileronControlDefault__FP11_AIRCRAFT_W(p); m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);
 float a=*(float*)((char*)p+0x158), b=*(float*)((char*)p+0x164);
 *(float*)((char*)p+0x7e0)=(-0.7853982f*b)-(0.69813174f*a*(1.0f-b));
 *(float*)((char*)p+0x7e4)=(0.7853982f*b)-(0.69813174f*a*(1.0f-b));
}
void m_FB22_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACAileronControlDefault__FP11_AIRCRAFT_W(p);
 float v=-0.34906587f * *(float*)((char*)p+0x150);
 *(float*)((char*)p+0x7f8)=v; *(float*)((char*)p+0x7fc)=v;
 m_F22RaptorNozzleControl__FP11_AIRCRAFT_W(p);
}
void m_F108_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_DeltaACPartsControlAE__FP11_AIRCRAFT_W(p); m_ACVGWingControlDefault__FP11_AIRCRAFT_W(p); m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(p); m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACRuderControlDefault__FP11_AIRCRAFT_W(p); m_ACCanordControlDefault__FP11_AIRCRAFT_W(p);
}
}
