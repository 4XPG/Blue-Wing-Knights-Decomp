extern "C" {
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(void *);
extern void m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(void *);
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
void m_F15SMT_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p); m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
 volatile float *q=(volatile float*)p;
 float k=0.34906587f, a=0.8f;
 q[0x7ec/4]=a*(k*q[0x150/4]+q[0x154/4]);
 q[0x7f0/4]=a*(k*q[0x150/4]-q[0x154/4]);
 m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(p);m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(p);
}
void m_F1_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);
 volatile float *q=(volatile float*)p;
 float a=0.7853982f,k=0.34906587f;
 q[0x804/4]=a*q[0x164/4];q[0x808/4]=a*q[0x164/4];
 q[0x80c/4]=k*q[0x154/4]; if(q[0x80c/4]<0)q[0x80c/4]=0;
 q[0x810/4]=-k*q[0x154/4]; if(q[0x810/4]<0)q[0x810/4]=0;
 m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
}
}
