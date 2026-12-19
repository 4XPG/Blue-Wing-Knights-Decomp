struct ACW_STRUCT { char pad[0x890]; };
extern struct ACW_STRUCT D_01BF0D80[];
extern "C" void B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(void *, int, int);
extern "C" void kef_EntryAcWaterDobon__FP10DZS_VECTOR(void *);

extern "C" void *m_GetAircraftWPtr__Fi(int Index) {
    return (void *)&D_01BF0D80[Index];
}

extern "C" void m_ACExploseEffectEntry__FP11_AIRCRAFT_Wii(void *AWPtr, int EffectType, int Type) {
    switch (Type) {
    case 0:
        B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND((char *)AWPtr + 0x90, EffectType, 0);
        break;
    case 1:
        kef_EntryAcWaterDobon__FP10DZS_VECTOR((char *)AWPtr + 0x90);
        break;
    }
}
