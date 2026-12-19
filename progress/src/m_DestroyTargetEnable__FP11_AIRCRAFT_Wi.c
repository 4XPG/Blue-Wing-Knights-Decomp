#undef m_SetInitialMove__FP11_AIRCRAFT_W
void m_SetInitialMove__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
void m_DestroyTargetEnable(struct _AIRCRAFT_W *AWPtr, int Flag) {
    *(s16 *)((char *)AWPtr + 0x4FE) = Flag;
}
void m_AISettingEnable(struct _AIRCRAFT_W *AWPtr, void *ACMove) {
    *(u8 *)((char *)AWPtr + 2) = 0;
    *(s16 *)((char *)AWPtr + 0x4FE) = 0;
    if (ACMove != (void *)0) {
        *(void **)((char *)AWPtr + 0x698) = ACMove;
    } else {
        m_SetInitialMove__FP11_AIRCRAFT_W(AWPtr);
    }
}
