extern "C" {
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACFlapControlDefault__FP11_AIRCRAFT_W(void *);
void m_J7_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(arg0);
    volatile float *p = (volatile float *)arg0;
    p[0x880/4] = -2.0f * p[0x7f8/4];
    p[0x884/4] = -2.0f * p[0x7fc/4];
}
void m_J8_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(arg0);
    volatile float *p = (volatile float *)arg0;
    p[0x880/4] = -0.5f * p[0x7f8/4];
    p[0x884/4] = -0.5f * p[0x7fc/4];
}
void m_JH7_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(arg0);
    volatile float *p = (volatile float *)arg0;
    p[0x804/4] = 0.7853982f * p[0x164/4];
    p[0x808/4] = 0.7853982f * p[0x164/4];
    p[0x80c/4] = -p[0x7f8/4];
    p[0x810/4] = -p[0x7fc/4];
}
void m_SEtandart_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACFlapControlDefault__FP11_AIRCRAFT_W(arg0);
    volatile float *p = (volatile float *)arg0;
    p[0x804/4] = 0.7853982f * p[0x164/4];
    p[0x808/4] = 0.7853982f * p[0x164/4];
    float x = p[0x154/4];
    if (x > 0.0f) {
        p[0x80c/4] = 0.34906587f * x;
        p[0x810/4] = 0.0f;
    } else {
        p[0x80c/4] = 0.0f;
        p[0x810/4] = -0.34906587f * x;
    }
}
}
