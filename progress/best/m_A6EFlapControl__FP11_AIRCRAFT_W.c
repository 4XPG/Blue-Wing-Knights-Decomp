extern "C" {
extern void m_ACPartsControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_A4MFlapControl__FP11_AIRCRAFT_W(void *);
void m_A4M_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    *(f32 *)((char *)arg0 + 0x804) = 0.7853982f * *(f32 *)((char *)arg0 + 0x164);
    *(f32 *)((char *)arg0 + 0x808) = 0.7853982f * *(f32 *)((char *)arg0 + 0x164);
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_A4MFlapControl__FP11_AIRCRAFT_W(arg0);
}
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(void *, s32);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_A6EFlapControl__FP11_AIRCRAFT_W(void *);
void m_A6E_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    *(f32 *)((char *)arg0 + 0x7D0) = 0.5235988f * *(f32 *)((char *)arg0 + 0x154);
    *(f32 *)((char *)arg0 + 0x7D4) = -0.5235988f * *(f32 *)((char *)arg0 + 0x154);
    s32 i = 0;
    void *p = arg0;
    do {
        if (*(f32 *)((char *)p + 0x7D0) < 0.0f) *(f32 *)((char *)p + 0x7D0) = 0.0f;
        i++;
        p = (char *)p + 4;
    } while (i < 2);
    m_ACElevatorControlDefault__FP11_AIRCRAFT_W(arg0, i);
    m_ACRuderControlDefault__FP11_AIRCRAFT_W(arg0);
    m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(arg0);
    m_A6EFlapControl__FP11_AIRCRAFT_W(arg0);
}
void m_A6EFlapControl__FP11_AIRCRAFT_W(void *arg0) {
    void *p = arg0;
    if (*(f32 *)((char *)p + 0xD0) < 3.2407408f) {
        s32 i = 0;
        do {
            f32 x = *(f32 *)((char *)p + 0x7F8);
            if (x < 0.034906585f) *(f32 *)((char *)p + 0x7F8) = x + 0.00057595863f;
            else *(f32 *)((char *)p + 0x7F8) = 0.034906585f;
            i++;
            p = (char *)p + 4;
        } while (i < 3);
        return;
    }
    s32 i = 0;
    do {
        f32 x = *(f32 *)((char *)p + 0x7F8) - 0.00057595863f;
        *(f32 *)((char *)p + 0x7F8) = x;
        if (x < 0.0f) *(f32 *)((char *)p + 0x7F8) = 0.0f;
        i++;
        p = (char *)p + 4;
    } while (i < 3);
}
extern void m_A7EFlapControl__FP11_AIRCRAFT_W(void *);
void m_A7E_PartsControl__FP11_AIRCRAFT_W(void *arg0) {
    m_ACPartsControlDefault__FP11_AIRCRAFT_W(arg0);
    m_A7EFlapControl__FP11_AIRCRAFT_W(arg0);
    *(f32 *)((char *)arg0 + 0x80C) = 0.7853982f * *(f32 *)((char *)arg0 + 0x164);
}
}
