extern volatile s32 D_004B44BC, D_004B44C0, D_004B44C4, D_004B44C8;
extern "C" void M22InitEnemyForM21__Fi(s32 flag) {
    if (flag == 0) {
        D_004B44BC = 0x3C0;
        D_004B44C0 = 0x5DC;
        D_004B44C4 = 0x1A4;
        D_004B44C8 = 0x1A4;
    }
}

extern void M21SetEnemy(struct world_object_info *);
extern void M21SpecialShuttleForM22(struct world_object_info *);
extern "C" void M22SetEnemyForM21__FP17world_object_info(struct world_object_info *pInfo) {
    M21SetEnemy(pInfo);
    if (*(s32 *)((char *)pInfo + 0x1EC) == 1) {
        *(void (**)(struct world_object_info *))((char *)pInfo + 0x260) = &M21SpecialShuttleForM22;
    }
}
