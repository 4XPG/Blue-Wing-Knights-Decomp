void m_P3C_PartsControl(struct _AIRCRAFT_W *AWPtr) {
    float *angle = (float *)((char *)AWPtr + 0x86C);
    *angle += 0.69813174f;
    while (*angle < -3.1415927f) *angle += 6.2831855f;
    while (!(*angle < 3.1415927f)) *angle -= 6.2831855f;
    *(float *)((char *)AWPtr + 0x870) = *angle;
    *(float *)((char *)AWPtr + 0x874) = *angle;
    *(float *)((char *)AWPtr + 0x878) = *angle;
}
