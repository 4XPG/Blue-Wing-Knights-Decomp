#ifdef __cplusplus
extern "C" {
#endif

void m_ACPartsControlDefault__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
    *(f32 *)((u8 *)AWPtr + 0x7D0) = 0.34906587f * *(f32 *)((u8 *)AWPtr + 0x154);
    *(f32 *)((u8 *)AWPtr + 0x7D4) = -0.34906587f * *(f32 *)((u8 *)AWPtr + 0x154);
    *(f32 *)((u8 *)AWPtr + 0x7D8) = -0.34906587f * *(f32 *)((u8 *)AWPtr + 0x150);
    *(f32 *)((u8 *)AWPtr + 0x7DC) = -0.34906587f * *(f32 *)((u8 *)AWPtr + 0x150);
    *(f32 *)((u8 *)AWPtr + 0x7E0) = -0.69813174f * *(f32 *)((u8 *)AWPtr + 0x158);
    *(f32 *)((u8 *)AWPtr + 0x7E4) = -0.69813174f * *(f32 *)((u8 *)AWPtr + 0x158);
    *(f32 *)((u8 *)AWPtr + 0x7E8) = -0.69813174f * *(f32 *)((u8 *)AWPtr + 0x158);
}

#ifdef __cplusplus
}
#endif
