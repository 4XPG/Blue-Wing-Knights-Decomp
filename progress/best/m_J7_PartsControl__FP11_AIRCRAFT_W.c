extern "C" {
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACAileronControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(void *);
extern void m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(void *);
void m_J7_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(arg0); m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0); m_ACFlapControlDefault__FP11_AIRCRAFT_W(arg0);
 volatile float *p=(volatile float*)arg0;
 p[0x880/4]= -2.0f*p[0x7f8/4];
 p[0x884/4]= -2.0f*p[0x7fc/4];
}
void m_F15U_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(arg0); m_ACAileronControlDefault__FP11_AIRCRAFT_W(arg0); m_ACRuderControlDefault__FP11_AIRCRAFT_W(arg0);
 volatile float *p=(volatile float*)arg0;
 p[0x7f8/4]=-0.34906587f*p[0x150/4];
 p[0x7fc/4]=-0.34906587f*p[0x150/4];
 m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(arg0);m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(arg0);
}
}
