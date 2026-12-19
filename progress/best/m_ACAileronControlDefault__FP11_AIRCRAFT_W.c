#ifdef __cplusplus
extern "C" {
#endif

union F2I { unsigned int i; float f; };

void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    union F2I c;
    float f;
    c.i = 0xBEB2B8C3u;
    f = c.f * *(float *)((char *)AWPtr + 0x150);
    *(float *)((char *)AWPtr + 0x7D8) = f;
    *(float *)((char *)AWPtr + 0x7DC) = f;
}

void m_ACRuderControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    union F2I c;
    float f;
    c.i = 0xBF32B8C3u;
    f = c.f * *(float *)((char *)AWPtr + 0x158);
    *(float *)((char *)AWPtr + 0x7E0) = f;
    *(float *)((char *)AWPtr + 0x7E4) = f;
    *(float *)((char *)AWPtr + 0x7E8) = f;
}

void m_ACAileronControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    union F2I c;
    float f;
    c.i = 0x3EB2B8C3u;
    f = c.f * *(float *)((char *)AWPtr + 0x154);
    *(float *)((char *)AWPtr + 0x7D0) = f;
    *(float *)((char *)AWPtr + 0x7D4) = -f;
}

void m_ACCanordControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    union F2I c;
    float f;
    c.i = 0x3EB2B8C3u;
    f = c.f * *(float *)((char *)AWPtr + 0x150);
    *(float *)((char *)AWPtr + 0x7EC) = f;
    *(float *)((char *)AWPtr + 0x7F0) = f;
    *(float *)((char *)AWPtr + 0x7F4) = f;
}

#ifdef __cplusplus
}
#endif
