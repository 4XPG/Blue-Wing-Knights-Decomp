#ifdef __cplusplus
extern "C" {
#endif

extern float D_1C200F0[][46];
extern struct _AIRCRAFT_W *m_GetPathACW__Fi(int index);

float m_GetDistanceBetweenKazuyaAndAlbert__Fv(void) {
    struct _AIRCRAFT_W *AWPtr;
    int KazuyaIndex;
    int AlbertIndex;

    AWPtr = m_GetPathACW__Fi(1);
    if (AWPtr != NULL) {
        KazuyaIndex = *(u8 *)((char *)AWPtr + 0x1B3);
    } else {
        return 3.4028235e38f;
    }
    AWPtr = m_GetPathACW__Fi(0x12);
    if (AWPtr != NULL) {
        AlbertIndex = *(u8 *)((char *)AWPtr + 0x1B3);
    } else {
        return 3.4028235e38f;
    }
    return D_1C200F0[KazuyaIndex][AlbertIndex];
}

#ifdef __cplusplus
}
#endif
