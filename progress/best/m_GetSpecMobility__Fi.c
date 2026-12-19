typedef struct MACSPEC {
    u8 pad0[0x14];
    s32 f14;
    u8 pad18[0x34];
    s32 f4C;
} MACSPEC;

extern MACSPEC *m_ACSpecGet(int);

int m_GetSpecMobility(int ObjCode) {
    float Min;
    float Max;
    MACSPEC *ACSpecPtr;
    int i;

    Min = 9.999999e6f;
    Max = 0.0f;
    for (i = 0; i < 0x83; i++) {
        ACSpecPtr = m_ACSpecGet(i);
        if (!(ACSpecPtr->f14 & 0x100000) && !(ACSpecPtr->f14 & 0x4000)) {
            if ((float)ACSpecPtr->f4C < Min) {
                Min = (float)ACSpecPtr->f4C;
            }
            if (!((float)ACSpecPtr->f4C <= Max)) {
                Max = (float)ACSpecPtr->f4C;
            }
        }
    }
    return m_ACSpecGet(ObjCode)->f4C;
}
