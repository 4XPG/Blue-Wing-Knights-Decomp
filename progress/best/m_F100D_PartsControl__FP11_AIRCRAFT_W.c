extern "C" {
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_A4MFlapControl__FP11_AIRCRAFT_W(void *);
void m_A4M_PartsControl__FP11_AIRCRAFT_W(void *p) {
    *(f32 *)((char *)p + 0x804) = 0.7853982f * *(f32 *)((char *)p + 0x164);
    *(f32 *)((char *)p + 0x808) = 0.7853982f * *(f32 *)((char *)p + 0x164);
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
    m_A4MFlapControl__FP11_AIRCRAFT_W(p);
}
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(void *);
void m_F1_PartsControl__FP11_AIRCRAFT_W(void *p) {
    m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);
    m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);
    f32 v = 0.7853982f * *(f32 *)((char *)p + 0x164);
    *(f32 *)((char *)p + 0x804) = v;
    v = 0.7853982f * *(f32 *)((char *)p + 0x164);
    *(f32 *)((char *)p + 0x808) = v;
    v = 0.34906587f * *(f32 *)((char *)p + 0x154);
    *(f32 *)((char *)p + 0x80C) = v;
    if (v < 0.0f) *(f32 *)((char *)p + 0x80C) = 0.0f;
    v = -0.34906587f * *(f32 *)((char *)p + 0x154);
    *(f32 *)((char *)p + 0x810) = v;
    if (v < 0.0f) *(f32 *)((char *)p + 0x810) = 0.0f;
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
}
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
void m_F100D_PartsControl__FP11_AIRCRAFT_W(void *p) {
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
    m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);
    *(f32 *)((char *)p + 0x7EC) = 0.5f * (*(f32 *)((char *)p + 0x7D0) + *(f32 *)((char *)p + 0x7F8));
    *(f32 *)((char *)p + 0x7F0) = 0.5f * (*(f32 *)((char *)p + 0x7D4) + *(f32 *)((char *)p + 0x7FC));
}
extern void m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(void *);
extern void m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(void *);
void m_F15SMT_PartsControl__FP11_AIRCRAFT_W(void *p) {
    m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(p);
    f32 x = *(f32 *)((char *)p + 0x150);
    f32 y = *(f32 *)((char *)p + 0x154);
    *(f32 *)((char *)p + 0x7EC) = 0.8f * (0.34906587f * x + y);
    *(f32 *)((char *)p + 0x7F0) = 0.8f * (0.34906587f * x - y);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(p);
    m_F15StandardAirIntakeControl__FP11_AIRCRAFT_W(p);
    m_F15SMTAllDirectionalNozzle__FP11_AIRCRAFT_W(p);
}
}
