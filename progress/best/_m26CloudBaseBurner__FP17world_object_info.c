extern int S_EnemyCheckLife(struct world_object_info*);
extern void kef_DestroyBurner(struct _k_burner_*);
extern void B_EnemyChangeModel(struct world_object_info*, enum B_ENEMY_MODEL_CHANGE);

void _m26CloudBaseBurner(struct world_object_info *pInfo) {
    u8 mode = *(u8*)((char*)pInfo + 4);
    switch (mode) {
    case 0:
    case 2:
        if (S_EnemyCheckLife((struct world_object_info*)*(void**)((char*)pInfo + 0x1C4)) == 1) {
            kef_DestroyBurner((struct _k_burner_ *)*(void**)((char*)pInfo + 0x238));
            *(u8*)((char*)pInfo + 4) = 3;
        }
        break;
    default:
        break;
    }
}

void _m26SpecialRoboParts(struct world_object_info *pInfo) {
    u8 mode = *(u8*)((char*)pInfo + 4);
    switch (mode) {
    case 0:
        if (*(u8*)(*(char**)((char*)pInfo + 0x1C4) + 0x22C) != 0) {
            B_EnemyChangeModel((struct world_object_info*)-1, (enum B_ENEMY_MODEL_CHANGE)0);
            *(s32*)((char*)pInfo + 0x224) = -1;
            *(u8*)((char*)pInfo + 4) = 2;
        }
        return;
    case 2:
        *(u8*)((char*)pInfo + 4) = 3;
        return;
    case 3:
        if (*(s8*)*(char**)((char*)pInfo + 0x1C4) == 0) {
            *(u8*)((char*)pInfo + 0) = 0;
            *(u8*)((char*)pInfo + 1) = 0;
        }
        break;
    default:
        break;
    }
}
