extern void t_ReleasePath();
extern void t_ReleaseTFM();
extern void tef_ReleaseNet();
extern void dzMemoryManageFree(struct DZS_MEMORY_MANAGER *, void *);
extern s32 D_1ED4460[16];
extern void *D_004B32D8;
extern "C" void Mission04Release__Fv(void) {
    s8 i;
    t_ReleasePath();
    t_ReleaseTFM();
    tef_ReleaseNet();
    for (i = 0; i < 4; i++) {
        s32 *p = (s32 *)((char *)D_1ED4460 + i * 0xC);
        if (p[1] != 0) {
            dzMemoryManageFree((struct DZS_MEMORY_MANAGER *)D_004B32D8, (void *)p[1]);
            p[1] = 0;
        }
    }
}

extern "C" void M04SpecialRollarEventTarget__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    switch (type) {
    case 0:
        if (*(s32 *)((char *)pInfo + 0x224) < -0x4E1F) *(u8 *)((char *)pInfo + 0x1F5) = 1;
        *(s32 *)((char *)pInfo + 0x224) = 0;
        break;
    case 2:
    case 3:
        break;
    }
}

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
    }
}
