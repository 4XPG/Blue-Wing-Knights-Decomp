extern int m_ACPartsControlDefault(struct _AIRCRAFT_W *);
extern void m_ACAileronControlDefault(struct _AIRCRAFT_W *);
extern void m_ACElevatorControlDefault(struct _AIRCRAFT_W *);
extern void m_ACCanordControlDefault(struct _AIRCRAFT_W *);
extern void m_ACAirbrakeControlDefault(struct _AIRCRAFT_W *);
extern void m_ACFlapControlDefault(struct _AIRCRAFT_W *);

int m_Seeker_PartsControl(struct _AIRCRAFT_W *p) {
    *(float *)((char *)p + 0x804) = *(float *)((char *)p + 0x164) * 1.309f;
    return m_ACPartsControlDefault(p);
}
void m_YaK28L_PartsControl(struct _AIRCRAFT_W *p) {
    m_ACAileronControlDefault(p); m_ACElevatorControlDefault(p); m_ACFlapControlDefault(p);
    *(float *)((char *)p + 0x7e0) = -0.34906587f * *(float *)((char *)p + 0x158);
}
void m_Su35_PartsControl(struct _AIRCRAFT_W *p) {
    m_ACAirbrakeControlDefault(p); m_ACPartsControlDefault(p); m_ACCanordControlDefault(p);
    float v = -0.34906587f * *(float *)((char *)p + 0x150);
    *(float *)((char *)p + 0x834) = v;
    *(float *)((char *)p + 0x838) = v;
    *(float *)((char *)p + 0x83c) = v;
}
void m_Su34_PartsControl(struct _AIRCRAFT_W *p) {
    m_ACAileronControlDefault(p); m_ACElevatorControlDefault(p); m_ACCanordControlDefault(p);
    float a = *(float *)((char *)p + 0x158);
    float b = *(float *)((char *)p + 0x164);
    float c = 0.69813174f * a;
    *(float *)((char *)p + 0x7e0) = (-0.7853982f * b) - c * (1.0f - b);
    *(float *)((char *)p + 0x7e4) = (0.7853982f * b) - c * (1.0f - b);
}
