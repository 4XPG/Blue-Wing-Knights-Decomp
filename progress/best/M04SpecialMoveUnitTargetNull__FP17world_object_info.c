extern s32 S_EnemyCheckLife(struct world_object_info *);
extern void S_EnemyDestroyed(struct world_object_info *, s32);
extern s32 t_EnemyWaitBreak(struct world_object_info *);
extern "C" void M04SpecialMoveUnitTargetNull__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    switch (type) {
    case 0:
        if (S_EnemyCheckLife(pInfo) != 0) {
            struct world_object_info *t = *(struct world_object_info **)((char *)pInfo + 0x1C4);
            *(u8 *)((char *)t + 0x1F5) = 1;
            S_EnemyDestroyed(pInfo, 0);
            *(s32 *)((char *)pInfo + 0x23C) = 0;
            *(s32 *)((char *)t + 0x234) = *(s32 *)((char *)pInfo + 0x234);
            *(u8 *)((char *)t + 0x22D) = *(u8 *)((char *)pInfo + 0x22D);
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
