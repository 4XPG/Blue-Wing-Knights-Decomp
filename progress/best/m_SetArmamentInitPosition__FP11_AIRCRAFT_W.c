struct _AIRCRAFT_W;
struct F_AC_MODEL;
struct F_BOOSTER_MODEL;
struct _M_ACSPEC;
struct Vec { float x, y, z, w; };

extern "C" int IsWorldMapKind__Fv(void);

extern "C" void m_SetArmamentInitPosition__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    struct F_AC_MODEL *ACModelPtr;
    struct F_BOOSTER_MODEL *BoosterModelPtr;
    struct _M_ACSPEC *ACSpecPtr;
    struct Vec *gunpos = (struct Vec *)((char *)AWPtr + 0x1C0);
    struct Vec *mslpos = (struct Vec *)((char *)AWPtr + 0x1F0);
    struct Vec *wpnpos = (struct Vec *)((char *)AWPtr + 0x260);
    int i;

    BoosterModelPtr = *(struct F_BOOSTER_MODEL **)((char *)AWPtr + 0x6B4);
    if (IsWorldMapKind__Fv() && BoosterModelPtr != 0) {
        ACSpecPtr = *(struct _M_ACSPEC **)((char *)AWPtr + 0x2D8);
        ACModelPtr = *(struct F_AC_MODEL **)((char *)AWPtr + 0x6A8);
        if (ACSpecPtr->SpecFlag & 0x20) {
            for (i = 0; i < ACModelPtr->numGun; i++) {
                gunpos[i].x = ACModelPtr->posGun[i].x;
                gunpos[i].y = ACModelPtr->posGun[i].y;
                gunpos[i].z = ACModelPtr->posGun[i].z;
                gunpos[i].w = ACModelPtr->posGun[i].w;
            }
            for (i = 0; i < ACModelPtr->numMissile; i++) {
                mslpos[i].x = ACModelPtr->posMissile[i].x;
                mslpos[i].y = ACModelPtr->posMissile[i].y;
                mslpos[i].z = ACModelPtr->posMissile[i].z;
                mslpos[i].w = ACModelPtr->posMissile[i].w;
            }
            for (i = 0; i < ACModelPtr->numSwp; i++) {
                wpnpos[i].x = ACModelPtr->posWeapon[i].x;
                wpnpos[i].y = ACModelPtr->posWeapon[i].y;
                wpnpos[i].z = ACModelPtr->posWeapon[i].z;
                wpnpos[i].w = ACModelPtr->posWeapon[i].w;
            }
        } else {
            for (i = 0; i < BoosterModelPtr->numSPGun; i++) {
                gunpos[i].x = BoosterModelPtr->posSPGun[i].x + ACModelPtr->posBooster[0].x;
                gunpos[i].y = BoosterModelPtr->posSPGun[i].y + ACModelPtr->posBooster[0].y;
                gunpos[i].z = BoosterModelPtr->posSPGun[i].z + ACModelPtr->posBooster[0].z;
                gunpos[i].w = 1.0f;
            }
            for (i = 0; i < BoosterModelPtr->numSPMissile; i++) {
                mslpos[i].x = BoosterModelPtr->posSPMissile[i].x + ACModelPtr->posBooster[0].x;
                mslpos[i].y = BoosterModelPtr->posSPMissile[i].y + ACModelPtr->posBooster[0].y;
                mslpos[i].z = BoosterModelPtr->posSPMissile[i].z + ACModelPtr->posBooster[0].z;
                mslpos[i].w = 1.0f;
            }
            for (i = 0; i < BoosterModelPtr->numSPBomb; i++) {
                wpnpos[i].x = BoosterModelPtr->posSPBomb[i].x + ACModelPtr->posBooster[0].x;
                wpnpos[i].y = BoosterModelPtr->posSPBomb[i].y + ACModelPtr->posBooster[0].y;
                wpnpos[i].z = BoosterModelPtr->posSPBomb[i].z + ACModelPtr->posBooster[0].z;
                wpnpos[i].w = 1.0f;
            }
        }
    }
}
