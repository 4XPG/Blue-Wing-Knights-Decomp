struct _M_FCS_W;
struct _AIRCRAFT_W;

extern "C" {
extern struct _M_FCS_W *GetFcsWPtr__Fv(void);
extern int IsWorldMapKind__Fv(void);
extern int m_SE_MISSILE_BUTTON__FiP11_AIRCRAFT_W(int, struct _AIRCRAFT_W *);
extern int m_WeaponHatchManager__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *, signed char);
extern int m_WeaponApperManager__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern signed char D_1C1FE60[];
extern signed char D_1C1FE63;
extern signed char D_1C1FE74;
extern unsigned char *D_0047A400;
}

extern "C" int m_WeaponLaunchManager__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr) {
    struct _M_FCS_W *FcsPtr = GetFcsWPtr__Fv();
    int ShootNum = 0;
    signed char Regist[3];
    int i;

    if (IsWorldMapKind__Fv() != 0) {
        Regist[0] = D_1C1FE60[0];
        Regist[1] = D_1C1FE60[1];
        Regist[2] = D_1C1FE60[2];
        ShootNum = m_WeaponHatchManager__FP11_AIRCRAFT_W(AWPtr, Regist[0]);
        for (i = 0; i < 3; i++) {
            if (Regist[i] == 0 && D_1C1FE60[i] == 1) {
                m_SE_MISSILE_BUTTON__FiP11_AIRCRAFT_W(1, AWPtr);
                break;
            }
        }
    } else {
        unsigned char *wp = *(unsigned char **)((char *)AWPtr + 0x2D8);
        if (*(unsigned int *)(wp + 0x14) & 0x1000) {
            Regist[0] = D_1C1FE60[0];
            Regist[1] = D_1C1FE60[1];
            Regist[2] = D_1C1FE60[2];
            ShootNum = m_WeaponHatchManager__FP11_AIRCRAFT_W(AWPtr, Regist[0]);
            for (i = 0; i < 3; i++) {
                if (Regist[i] == 0 && D_1C1FE60[i] == 1) {
                    m_SE_MISSILE_BUTTON__FiP11_AIRCRAFT_W(1, AWPtr);
                    break;
                }
            }
        } else if (*(int *)(wp + 0x7C) == 0x1C) {
            if (*(signed char *)((char *)FcsPtr + 0x5111) != 0) {
                if (*(unsigned short *)(*(unsigned char **)((char *)AWPtr + 0x130) + 8) & 0x2)
                    D_1C1FE74 = D_1C1FE74 + 3;
                if (D_1C1FE74 >= 7)
                    D_1C1FE74 = 6;
            }
            if (D_1C1FE74 > 0 && D_1C1FE63 <= 0) {
                ShootNum = m_WeaponApperManager__FP11_AIRCRAFT_W(AWPtr);
                D_1C1FE74 = D_1C1FE74 - 1;
                D_1C1FE63 = (signed char)(0.2f * *(float *)(D_0047A400 + 0xD64));
            }
            if (D_1C1FE63 >= 0)
                D_1C1FE63 = D_1C1FE63 - 1;
        } else if (*(signed char *)((char *)FcsPtr + 0x5111) != 0 &&
                   (*(unsigned short *)(*(unsigned char **)((char *)AWPtr + 0x130) + 8) & 0x2)) {
            ShootNum = m_WeaponApperManager__FP11_AIRCRAFT_W(AWPtr);
        }
    }
    return ShootNum;
}
