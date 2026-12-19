struct _M_FCS_W;
struct _M_SEEKER;
struct _AIRCRAFT_W;
extern "C" struct _M_FCS_W *GetFcsWPtr__Fv(void);
extern "C" int m_WeaponAppearPlayer__FP11_AIRCRAFT_WP9_M_SEEKER(struct _AIRCRAFT_W *AWPtr, struct _M_SEEKER *SeekerPtr);

extern "C" int m_WeaponApperManager__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    int Regist;
    int ShootNum;
    struct _M_FCS_W *FcsPtr;
    int i;
    struct _M_SEEKER *SeekerPtr;

    ShootNum = 0;
    Regist = AWPtr->Weapon;
    FcsPtr = GetFcsWPtr__Fv();
    for (i = 0; i < FcsPtr->MultiLockMax; i++) {
        SeekerPtr = &FcsPtr->Seeker[i];
        if (SeekerPtr->tgt_lock_on_step != -1 && AWPtr->Weapon > 0 && AWPtr->WeaponNum < 6 &&
            m_WeaponAppearPlayer__FP11_AIRCRAFT_WP9_M_SEEKER(AWPtr, SeekerPtr)) {
            ShootNum++;
            AWPtr->Weapon--;
            AWPtr->WeaponNum++;
        }
    }
    if (Regist == AWPtr->Weapon && AWPtr->Weapon > 0 && AWPtr->WeaponNum < 6 &&
        m_WeaponAppearPlayer__FP11_AIRCRAFT_WP9_M_SEEKER(AWPtr, &FcsPtr->Seeker[0])) {
        ShootNum++;
        AWPtr->Weapon--;
        AWPtr->WeaponNum++;
    }
    return ShootNum;
}
