extern "C" void *S_EnemySetChild__FP17world_object_infoP11high_object(int, int);
extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(int, int);
extern "C" void t_EnemySetCanon__FP17world_object_infoP22T_ENEMY_CANON_INITDATA(int, int);
extern char M05SpecialLightWeaponBody__FP17world_object_info[16];

extern "C" void *M05SetLightWeaponBody__FP17world_object_infoP11high_object(int pInfo, int pObject) {
    s32 sp20, sp24, sp28, sp2C;
    s32 sp30, sp34, sp38, sp3C;
    s32 sp40, sp44, sp48, sp4C;
    s32 sp50, sp54, sp58, sp5C;
    s32 sp60, sp64, sp68, sp6C, sp70, sp74;
    void *temp_16;

    temp_16 = S_EnemySetChild__FP17world_object_infoP11high_object(pInfo, pObject);
    sp20 = 0; sp24 = 0; sp28 = 0; sp2C = 0;
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((int)&sp40, (int)&sp20);
    sp30 = 0;
    sp50 = 0x48;
    sp5C = 0;
    sp54 = 1;
    sp58 = 0x3FB2B8C3;
    sp60 = 0;
    sp64 = 0;
    sp70 = 0;
    sp68 = 3;
    sp6C = 0x60000;
    sp74 = 0x14;
    t_EnemySetCanon__FP17world_object_infoP22T_ENEMY_CANON_INITDATA((int)temp_16, (int)&sp30);
    *(void **)((char *)temp_16 + 0x260) = &M05SpecialLightWeaponBody__FP17world_object_info[0];
    *(s32 *)((char *)temp_16 + 0x23C) = 0;
    *(s32 *)((char *)temp_16 + 0x170) = 0;
    *(s32 *)((char *)temp_16 + 0x174) = 0;
    *(s32 *)((char *)temp_16 + 0x178) = 0;
    *(s16 *)((char *)temp_16 + 0x1F8) = 0;
    return temp_16;
}
