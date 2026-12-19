extern "C" s32 M21SpecialShuttleDockingSuccessPlayer__FP11_AIRCRAFT_W(void) { return 0; }

extern void M21SetEnemy();
extern void M21SpecialShuttleForM22(struct world_object_info *);
extern "C" void M22SetEnemyForM21__FP17world_object_info(struct world_object_info *pInfo) {
    M21SetEnemy();
    if (*(s32 *)((char *)pInfo + 0x1EC) == 1) {
        *(void (**)(struct world_object_info *))((char *)pInfo + 0x260) = &M21SpecialShuttleForM22;
    }
}

extern s32 D_004B44BC, D_004B44C0, D_004B44C4, D_004B44C8;
extern "C" void M22InitEnemyForM21__Fi(s32 flag) {
    if (flag == 0) {
        D_004B44BC = 0x3C0;
        D_004B44C0 = 0x5DC;
        D_004B44C4 = 0x1A4;
        D_004B44C8 = 0x1A4;
    }
}

extern s32 S_EnemyCheckLife(struct world_object_info *);
extern void S_EnemyDestroyed(struct world_object_info *, s32);
extern s32 t_EnemyWaitBreak(struct world_object_info *);
extern "C" void M21SpecialCrabNoMove__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    switch (type) {
    case 0:
        if (S_EnemyCheckLife(pInfo) != 0) {
            S_EnemyDestroyed(pInfo, 0);
            *(s32 *)((char *)pInfo + 0x23C) = 0;
            *(u8 *)((char *)pInfo + 4) = 2;
        }
        break;
    case 2:
        if (t_EnemyWaitBreak(pInfo) != 0) *(u8 *)((char *)pInfo + 4) = 3;
        break;
    case 3:
        break;
    }
}
