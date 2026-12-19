extern void S_EnemyDestroyed(struct world_object_info *, int);
extern int t_EnemyWaitBreak(struct world_object_info *);
void t_ShipSpecialShipBody(struct world_object_info *pInfo) {
    unsigned char state = *((unsigned char *)pInfo + 4);
    switch (state) {
    case 0:
        if (*((unsigned char *)pInfo + 0x1f5) != 0) {
            S_EnemyDestroyed(pInfo, 0);
            *((int *)((char *)pInfo + 0x23c)) = 0;
            *((unsigned char *)pInfo + 4) = 2;
        }
        break;
    case 2:
        if (t_EnemyWaitBreak(pInfo)) *((unsigned char *)pInfo + 4) = 3;
        break;
    case 3:
        break;
    }
}
extern struct world_object_info *t_ShipSetShip2(struct world_object_info *, float, enum ENEMY_LIFE_LEVEL, int, int, signed char);
struct world_object_info *t_ShipSetShip(struct world_object_info *pInfo, float TargetSize, int ObjectClass, int MtxCalcIgnore, signed char Kind) {
    return t_ShipSetShip2(pInfo, TargetSize, (enum ENEMY_LIFE_LEVEL)4, ObjectClass, MtxCalcIgnore, Kind);
}
