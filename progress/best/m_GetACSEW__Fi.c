#undef GetAircraftWPtr__Fi
void *GetAircraftWPtr__Fi(int);
extern struct _MISSILE_W D_1C1EEA0[];
extern struct _MISSILE_W D_1C1D5A0[];
struct _AIRCRAFT_W *m_GetACSEW(int PilotID) {
    int i;
    struct _AIRCRAFT_W *w;
    for (i = 0; i < 40; i++) {
        w = (struct _AIRCRAFT_W *)GetAircraftWPtr__Fi(i);
        if ((*(s8 *)w != 0) && (*(u8 *)((char *)w + 0x1AD) == PilotID)) {
            return w;
        }
    }
    return (struct _AIRCRAFT_W *)0;
}
struct _MISSILE_W *m_GetPathMissileW(void) {
    struct _MISSILE_W *p;
    int i;
    p = D_1C1EEA0;
    i = 16;
    for (;;) {
        if (*(s8 *)p == 0) {
            break;
        }
        i++;
        if (i >= 20) {
            break;
        }
        p++;
    }
    if (i == 20) {
        return (struct _MISSILE_W *)0;
    }
    return &D_1C1D5A0[i];
}
struct _AIRCRAFT_W *m_GetPathACW(int PilotID) {
    int i;
    struct _AIRCRAFT_W *w;
    for (i = 0; i < 40; i++) {
        w = (struct _AIRCRAFT_W *)GetAircraftWPtr__Fi(i);
        if ((*(s8 *)w != 0) && (*(s8 *)((char *)w + 1) != 0) && (*(u8 *)((char *)w + 0x1AD) == PilotID)) {
            return w;
        }
    }
    return (struct _AIRCRAFT_W *)0;
}
