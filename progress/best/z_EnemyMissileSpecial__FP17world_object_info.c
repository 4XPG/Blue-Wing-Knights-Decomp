extern int S_EnemyCheckLife(struct world_object_info *);
extern void t_EnemyShootMissile(struct world_object_info *);

extern "C" void z_EnemyMissileSpecial__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    switch (type) {
    case 0: {
        t_EnemyShootMissile(pInfo);
        struct world_object_info *parent = *(struct world_object_info **)((char *)pInfo + 0x1C4);
        if (parent) {
            if (S_EnemyCheckLife(parent)) *(u32 *)((char *)pInfo + 4) = 3;
        } else {
            if (S_EnemyCheckLife(pInfo)) *(u32 *)((char *)pInfo + 4) = 3;
        }
        break;
    }
    case 3:
        break;
    }
}
