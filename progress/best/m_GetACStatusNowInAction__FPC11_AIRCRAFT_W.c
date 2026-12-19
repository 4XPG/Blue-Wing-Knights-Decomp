extern "C" {
int m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    if (*(signed char *)AWPtr != 0) {
        if (*(signed char *)((char *)AWPtr + 1) == 0) {
            if (*(short *)((char *)AWPtr + 0x1A4) > 0) {
                return 2;
            }
        }
        return 0;
    }
    if ((*(signed char *)((char *)AWPtr + 1) != 0) && (*(short *)((char *)AWPtr + 0x1A4) <= 0)) {
        return 1;
    }
    return 0;
}
}
