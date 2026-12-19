extern "C" void M05SetHeriByACWork__Fv(void);
extern "C" void t_UpdateACWork__FP11_AIRCRAFT_W(s32);
extern "C" void *S_EnemySetChild__FP17world_object_infoP11high_object(void *, void *);
extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern "C" void t_EnemySetCanon__FP17world_object_infoP22T_ENEMY_CANON_INITDATA(void *, void *);
extern char M05SpecialLightWeaponBody__FP17world_object_info;
extern s32 D_01ED5120[6];

extern "C" void Mission05AddInit__Fi(s32 flag) {
    if (flag == 1) {
        M05SetHeriByACWork__Fv();
    }
}

extern "C" void Mission05AddMain__Fv(void) {
    s8 i;
    for (i = 0; i < 6; i++) {
        t_UpdateACWork__FP11_AIRCRAFT_W(D_01ED5120[i]);
    }
}

extern "C" void *M05SetLightWeaponBody__FP17world_object_infoP11high_object(void *pInfo, void *pObject) {
    s32 MuzzleSize[4];
    s32 CanonInitData[18];
    void *buf;
    MuzzleSize[0] = 0;
    MuzzleSize[1] = 0;
    MuzzleSize[2] = 0;
    MuzzleSize[3] = 0;
    buf = S_EnemySetChild__FP17world_object_infoP11high_object(pInfo, pObject);
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((char *)CanonInitData + 0x10, MuzzleSize);
    CanonInitData[0] = 0;
    CanonInitData[8] = 0x48;
    CanonInitData[9] = 1;
    CanonInitData[10] = 0x3FB2B8C3;
    CanonInitData[11] = 0;
    CanonInitData[12] = 0;
    CanonInitData[13] = 0;
    CanonInitData[14] = 3;
    CanonInitData[15] = 0x60000;
    CanonInitData[16] = 0;
    CanonInitData[17] = 0x14;
    t_EnemySetCanon__FP17world_object_infoP22T_ENEMY_CANON_INITDATA(buf, CanonInitData);
    *(void **)((char *)buf + 0x260) = &M05SpecialLightWeaponBody__FP17world_object_info;
    *(s32 *)((char *)buf + 0x23C) = 0;
    *(s32 *)((char *)buf + 0x170) = 0;
    *(s32 *)((char *)buf + 0x174) = 0;
    *(s32 *)((char *)buf + 0x178) = 0;
    *(s16 *)((char *)buf + 0x1F8) = 0;
    return buf;
}
