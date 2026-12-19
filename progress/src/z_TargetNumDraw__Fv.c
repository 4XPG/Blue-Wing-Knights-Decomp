extern "C" int Check_TakeSanMapView_Enable__Fv(void) {
    return 0;
}

extern "C" void z_PlayerPositionDraw__Fv(void) {
}

extern "C" void z_TargetNumDraw__Fv(void) {
}

extern int S_EnemyCheckLife(struct world_object_info *);
extern void t_EnemyShootMissile(struct world_object_info *);

extern "C" void z_EnemyMissileSpecial__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    if (type == 3) return;
    if (type == 0) {
        t_EnemyShootMissile(pInfo);
        struct world_object_info *parent = pInfo->parent;
        if (parent) {
            if (S_EnemyCheckLife(parent)) *(u32 *)((char *)pInfo + 4) = 3;
        } else {
            if (S_EnemyCheckLife(pInfo)) *(u32 *)((char *)pInfo + 4) = 3;
        }
    }
}
