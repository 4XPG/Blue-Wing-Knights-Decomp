extern "C" {
void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACPartsControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACFlapControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_AuraWing_MetamolphoseControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACRuderControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_ACCanordControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W*);
void m_AuraWing_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);m_AuraWing_MetamolphoseControl__FP11_AIRCRAFT_W(p);m_ACVaporVortexHitControlDefault__FP11_AIRCRAFT_W(p);}
void m_Su7_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); float a=*(float*)((char*)p+0x154); *(float*)((char*)p+0x7f8)=0.34906587f*a; *(float*)((char*)p+0x7fc)=-0.34906587f*a; m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);}
void m_Su39_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { float a=*(float*)((char*)p+0x164); *(float*)((char*)p+0x804)=0.7853982f*a; *(float*)((char*)p+0x808)=2.0f*(0.7853982f*a); *(float*)((char*)p+0x80c)=0.7853982f*a; *(float*)((char*)p+0x810)=2.0f*(0.7853982f*a); m_ACPartsControlDefault__FP11_AIRCRAFT_W(p); m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);}
void m_Su37_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) { m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);m_ACCanordControlDefault__FP11_AIRCRAFT_W(p); }
}
