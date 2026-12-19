extern char *D_004B2944;
extern char D_1E89640[];
s32 nGameMainGetStep(void);
float nCameraGetPerspectiveAtPlay(void);
float nCameraGetPerspectiveAtReplay(void);
void dzSetPerspective(float);
void m_FCS(void);
void m_AP_FCS(void);
struct _AIRCRAFT_W *GetAircraftWPtr(int);
void m_FCSMain(void) {
    if (nGameMainGetStep() != 0) {
        dzSetPerspective(nCameraGetPerspectiveAtPlay());
        m_FCS();
        dzSetPerspective(nCameraGetPerspectiveAtReplay());
    } else {
        m_FCS();
    }
    m_AP_FCS();
}
void m_FCSReset(void) {
    *(s16 *)(D_004B2944 + 0x4F92) = -1;
    *(s16 *)(D_004B2944 + 0x4F94) = 9;
    *(s16 *)(D_004B2944 + 0x4F90) = -1;
    *(s16 *)(D_004B2944 + 0x4FD2) = -1;
    *(s16 *)(D_004B2944 + 0x4FD4) = 9;
    *(s16 *)(D_004B2944 + 0x4FD0) = -1;
    *(s16 *)(D_004B2944 + 0x5012) = -1;
    *(s16 *)(D_004B2944 + 0x5014) = 9;
    *(s16 *)(D_004B2944 + 0x5010) = -1;
    *(s16 *)(D_004B2944 + 0x5052) = -1;
    *(s16 *)(D_004B2944 + 0x5054) = 9;
    *(s16 *)(D_004B2944 + 0x5050) = -1;
    *(s16 *)(D_004B2944 + 0x5092) = -1;
    *(s16 *)(D_004B2944 + 0x5094) = 9;
    *(s16 *)(D_004B2944 + 0x5090) = -1;
    *(s16 *)(D_004B2944 + 0x50D2) = -1;
    *(s16 *)(D_004B2944 + 0x50D4) = 9;
    *(s16 *)(D_004B2944 + 0x50D0) = -1;
    *(u8 *)(D_004B2944 + 1) = 0;
    *(u8 *)(D_004B2944 + 2) = 0;
}
void m_FCSResetCheckA(struct _AIRCRAFT_W *awp) {
    s16 temp;
    int i;
    int off;
    i = 0;
    off = 0;
    do {
        temp = *(s16 *)(D_004B2944 + off + 0x4F92);
        if ((temp >= 0) && (temp < 0x1000) && (awp == GetAircraftWPtr(temp))) {
            *(s16 *)(D_004B2944 + off + 0x4F92) = -1;
            *(s16 *)(D_004B2944 + off + 0x4F94) = 9;
            *(s16 *)(D_004B2944 + off + 0x4F90) = -1;
            *(u8 *)(D_004B2944 + 1) = 0;
            *(u8 *)(D_004B2944 + 2) = 0;
        }
        i += 1;
        off += 0x40;
    } while (i < 6);
}
void m_FCSResetCheckG(struct world_object_info *gwp) {
    s16 temp;
    int i;
    int off;
    i = 0;
    off = 0;
    do {
        temp = *(s16 *)(D_004B2944 + off + 0x4F92);
        if ((temp >= 0x1000) && (gwp == (struct world_object_info *)(D_1E89640 + ((temp & 0xFFF) * 0x270)))) {
            *(s16 *)(D_004B2944 + off + 0x4F92) = -1;
            *(s16 *)(D_004B2944 + off + 0x4F94) = 9;
            *(s16 *)(D_004B2944 + off + 0x4F90) = -1;
            *(u8 *)(D_004B2944 + 1) = 0;
            *(u8 *)(D_004B2944 + 2) = 0;
        }
        i += 1;
        off += 0x40;
    } while (i < 6);
}
