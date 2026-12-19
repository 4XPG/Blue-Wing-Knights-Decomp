extern "C" {
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_A4MFlapControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
void m_F15SMT_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);
 m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
 p->AngleCND[0] = 0.8f * (0.3490658503988659f * p->Ele3 + p->Ail3);
 p->AngleCND[1] = 0.8f * (0.3490658503988659f * p->Ele3 - p->Ail3);
 m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
 m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(p);
 m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(p);
}
void m_F100D_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
 m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);
 p->AngleCND[0] = 0.5f * (p->AngleAIL[0] + p->AngleFLP[0]);
 p->AngleCND[1] = 0.5f * (p->AngleAIL[1] + p->AngleFLP[1]);
}
void m_F1_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);
 m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);
 p->AngleAIRB[0] = 0.7853981633974483f * p->SpeedBrakeRate;
 p->AngleAIRB[1] = 0.7853981633974483f * p->SpeedBrakeRate;
 p->AngleAIRB[2] = 0.3490658503988659f * p->Ail3;
 if (p->AngleAIRB[2] < 0.0f) p->AngleAIRB[2] = 0.0f;
 p->AngleAIRB[3] = -0.3490658503988659f * p->Ail3;
 if (p->AngleAIRB[3] < 0.0f) p->AngleAIRB[3] = 0.0f;
 m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
}
void m_A4M_PartsControl__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *p) {
 p->AngleAIRB[0] = 0.7853981633974483f * p->SpeedBrakeRate;
 p->AngleAIRB[1] = 0.7853981633974483f * p->SpeedBrakeRate;
 m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
 m_A4MFlapControl__FP11_AIRCRAFT_W(p);
}
}
