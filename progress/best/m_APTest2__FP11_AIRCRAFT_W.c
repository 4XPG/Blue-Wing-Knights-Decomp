extern int m_RealManueverChase__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern int m_RealManueverEvasion__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern int m_RealManueverSeek__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);

int m_APTest2(struct _AIRCRAFT_W *AWPtr)
{
    u8 *APPtr = (u8 *)AWPtr + 0x3A0;

    switch (*(s16 *)(APPtr + 0x4A)) {
    case 0:
        *(u32 *)((u8 *)AWPtr + 0x500) = 0;
        if (*(f32 *)((u8 *)AWPtr + 0x2C0) <= 8000.0f) {
            if (*(u8 *)((u8 *)AWPtr + 0x1AF) != 0)
                *(s16 *)(APPtr + 0x4A) = 2;
            else
                *(s16 *)(APPtr + 0x4A) = 1;
        } else {
            *(s16 *)(APPtr + 0x4A) = 3;
        }
        break;
    case 1:
        if (m_RealManueverChase__FP11_AIRCRAFT_W(AWPtr) != 0)
            *(s16 *)(APPtr + 0x4A) = 0;
        break;
    case 2:
        if (m_RealManueverEvasion__FP11_AIRCRAFT_W(AWPtr) != 0)
            *(s16 *)(APPtr + 0x4A) = 0;
        break;
    case 3:
        if (m_RealManueverSeek__FP11_AIRCRAFT_W(AWPtr) != 0) {
            *(s16 *)(APPtr + 0x4A) = 0;
            *(u32 *)(APPtr + 0xF0) = 0;
        }
        break;
    }
    return 0;
}
