void m_ForceACStatusChangeTargetClass__FPC11_AIRCRAFT_Wi(struct _AIRCRAFT_W *AWPtr, int TargetClass)
{
    *(s8 *)((char *)AWPtr + 0x1AA) = (s8)TargetClass;
}
