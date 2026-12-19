struct AircraftOverlay {
    char pad0[0x150];
    float f150;
    float f154;
    char pad158[0xC];
    float f164;
    char pad168[0x668];
    float f7D0;
    float f7D4;
    float f7D8;
    float f7DC;
    char pad7E0[0x24];
    float f804;
    float f808;
    float f80C;
    float f810;
};

void m_ACAirbrakeControlDefault(struct _AIRCRAFT_W *AWPtr) {
    union { unsigned int i; float f; } u;
    float Angle;
    u.i = 0x3F490FDB;
    Angle = ((struct AircraftOverlay *)AWPtr)->f164 * u.f;
    ((struct AircraftOverlay *)AWPtr)->f804 = Angle;
    ((struct AircraftOverlay *)AWPtr)->f808 = Angle;
    ((struct AircraftOverlay *)AWPtr)->f80C = Angle;
    ((struct AircraftOverlay *)AWPtr)->f810 = Angle;
}

void m_DeltaACPartsControlAE(struct _AIRCRAFT_W *AWPtr) {
    union { unsigned int i; float f; } cm, cp;
    cm.i = 0xBE8EFA36;
    cp.i = 0x3E8EFA36;
    ((struct AircraftOverlay *)AWPtr)->f7D8 = cm.f * ((struct AircraftOverlay *)AWPtr)->f150;
    ((struct AircraftOverlay *)AWPtr)->f7DC = cm.f * ((struct AircraftOverlay *)AWPtr)->f150;
    ((struct AircraftOverlay *)AWPtr)->f7D0 = cm.f * ((struct AircraftOverlay *)AWPtr)->f154 + ((struct AircraftOverlay *)AWPtr)->f7D8;
    ((struct AircraftOverlay *)AWPtr)->f7D4 = cp.f * ((struct AircraftOverlay *)AWPtr)->f154 + ((struct AircraftOverlay *)AWPtr)->f7DC;
}
