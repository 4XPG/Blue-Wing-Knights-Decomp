extern void *GetFcsWPtr(void);
extern void m_WeaponApperManager(struct _AIRCRAFT_W *);
extern float *D_0047A400;
int m_QuarthWeaponHatchManager(struct _AIRCRAFT_W *AWPtr, struct _M_AC_HATCH_CONTROL *HatchPtr) {
    int ShootNum;
    char *aw;
    char *ha;
    char *fcs;
    float gf;
    ShootNum = 0;
    aw = (char *)AWPtr;
    ha = (char *)HatchPtr;
    fcs = (char *)GetFcsWPtr();
    if ((signed char)fcs[0x5111] != 0) {
        if ((*(unsigned short *)(*(char **)(aw + 0x130) + 8) & 2) != 0) {
            if ((signed char)aw[0x253] + (signed char)ha[0x14] <= 0) {
                if ((short)*(short *)(aw + 0x250) > 0) {
                    if (*(short *)((char *)GetFcsWPtr() + 0x59C0) == 0) {
                        ha[0x14 + (signed char)ha[0x12]]++;
                        ha[0x12]++;
                    }
                }
            }
        }
    }
    if ((signed char)ha[3] == 0) {
        return ShootNum;
    }
    gf = *(float *)((char *)D_0047A400 + 0xD64);
    switch ((signed char)ha[3]) {
    case 1:
        ha[0] = 1;
        ha[3] = (char)(int)(gf * 0.2f);
        break;
    case 2:
        ha[0] = 4;
        ha[3] = (char)(int)(gf / 25.0f);
        break;
    case 3:
        break;
    case 4:
        ha[0] = 5;
        ha[3] = (char)(int)(gf * 0.2f);
        break;
    case 5:
        if ((signed char)ha[3] < 0) {
            ShootNum = 6;
        }
        break;
    case 6:
        ha[3] = (char)(2 * (int)(gf / 25.0f));
        ha[0] = 5;
        break;
    case 7:
        ha[3] = (char)(10 * (int)(gf / 25.0f));
        break;
    default:
        ha[0] = 0;
        ha[3] = 0;
        break;
    }
    return ShootNum;
}
