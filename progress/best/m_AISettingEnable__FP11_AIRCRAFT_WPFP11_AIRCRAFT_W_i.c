#undef m_SetInitialMove__FP11_AIRCRAFT_W
void m_SetInitialMove(struct _AIRCRAFT_W *);
void m_AISettingEnable(struct _AIRCRAFT_W *AWPtr, int (*ACMove)(struct _AIRCRAFT_W *)) {
    *(u8 *)((char *)AWPtr + 2) = 0;
    *(s16 *)((char *)AWPtr + 0x4FE) = 0;
    if (ACMove != (int (*)(struct _AIRCRAFT_W *))0) {
        *(void **)((char *)AWPtr + 0x698) = (void *)ACMove;
    } else {
        m_SetInitialMove(AWPtr);
    }
}
