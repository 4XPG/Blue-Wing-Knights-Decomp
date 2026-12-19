extern "C" {
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(void *);
void m_F4E_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
 volatile float *q=(volatile float*)p;
 float r=0.34906587f*q[0x154/4];
 if(r<=0.0f){q[0x7d0/4]=r;q[0x7d4/4]=0.0f;q[0x804/4]=0.0f;q[0x808/4]=-r;}
 else {q[0x7d0/4]=0.0f;q[0x7d4/4]=-r;q[0x804/4]=r;q[0x808/4]=0.0f;}
 float a=0.7853982f*q[0x164/4];q[0x80c/4]=a;q[0x810/4]=a;
}
}
