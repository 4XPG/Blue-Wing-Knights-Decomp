extern void S_EnemyDestroyed(struct world_object_info *, int);
extern int t_EnemyWaitBreak(struct world_object_info *);
void t_ShipSpecialShipBody(struct world_object_info *pInfo) {
    u8 state = *((u8 *)pInfo + 4);
    switch (state) {
    case 0:
        if (*((u8 *)pInfo + 0x1f5) != 0) {
            S_EnemyDestroyed(pInfo, 0);
            *((s32 *)((char *)pInfo + 0x23c)) = 0;
            *((s32 *)((char *)pInfo + 4)) = 2;
        }
        break;
    case 2:
        if (t_EnemyWaitBreak(pInfo)) *((s32 *)((char *)pInfo + 4)) = 3;
        break;
    case 3:
        break;
    }
}
