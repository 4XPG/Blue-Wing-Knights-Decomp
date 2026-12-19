extern "C" {
void *GetPlayerACWPtr__Fv(void);
}

struct MS {
    char pad[0x4FE];
    short f4FE;
};

struct WP {
    char pad[0x124];
    struct MS *pMS;
};

struct AC {
    char pad0[0x1A4];
    short fA4;
    char pad1[0x1AA - 0x1A6];
    unsigned char fAA;
    unsigned char fAB;
    char pad2[0x1AD - 0x1AC];
    unsigned char fAD;
    char pad3[0x2C0 - 0x1AE];
    float f2C0;
};

extern "C" void m_IsNamedAircraftShootDown__FP11_AIRCRAFT_WPv(struct AC *AWPtr, struct WP *WPtr)
{
    struct MS *MissilePtr;
    int tp;

    MissilePtr = WPtr->pMS;
    if (MissilePtr == 0)
        return;
    if (MissilePtr != (struct MS *)GetPlayerACWPtr__Fv()) {
        if (MissilePtr->f4FE != 1) {
            if (AWPtr->fA4 <= 0) {
                tp = AWPtr->fAD;
                if (tp < 0x1B) {
                    if (!(tp < 0x12)) {
                        if (AWPtr->fAA != 0) {
                            if (!(AWPtr->f2C0 <= 2000.0f)) {
                                AWPtr->fA4 = 1;
                                AWPtr->fAB = 0;
                            }
                        } else {
                            AWPtr->fA4 = 1;
                            AWPtr->fAB = 0;
                        }
                    }
                }
            }
        }
    }
    if (AWPtr != (struct AC *)GetPlayerACWPtr__Fv()) {
        if (AWPtr->fA4 <= 0) {
            tp = AWPtr->fAD;
            if (tp < 0x12) {
                if (tp > 0) {
                    AWPtr->fA4 = 1;
                    AWPtr->fAB = 0;
                }
            } else if (tp == 0x1B) {
                AWPtr->fA4 = 1;
                AWPtr->fAB = 0;
            }
        }
    }
}
