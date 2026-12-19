float m_GetGroundEnemyAtackRange();
void B_Explosion(struct DZS_VECTOR *, enum B_EXP_KIND, enum B_EXP_SE_KIND);
void S_EnemyExplosion(struct world_object_info *);
void m_FCSResetCheckG(struct world_object_info *);
void setInfoMSG(enum F_INFOMSG);
void nReplayRecordBreakDownWorldObject(struct world_object_info *);
void S_EnemyRecordKillHistory(struct world_object_info *);
struct world_object_info *nWorldObjectAssignWork();
extern "C" void *memset(void *, int, unsigned int);
extern unsigned char *D_004B2904;
int S_EnemyCheckAttackDistance(float fDist)
{
    unsigned char var_2 = 1;
    if (!(fDist <= m_GetGroundEnemyAtackRange())) {
        var_2 = 0;
    }
    return var_2 & 0xFF;
}
void S_EmitExplosion(struct DZS_VECTOR *pExpCenter, float Size)
{
    if (Size <= 50.0f) {
        B_Explosion(pExpCenter, B_EXP_KIND_SMALL, (enum B_EXP_SE_KIND)0);
        return;
    }
    if (Size <= 100.0f) {
        B_Explosion(pExpCenter, B_EXP_KIND_MIDDLE, (enum B_EXP_SE_KIND)0);
        return;
    }
    B_Explosion(pExpCenter, B_EXP_KIND_HUGE, (enum B_EXP_SE_KIND)0);
}
void S_EnemyDestroyed(struct world_object_info *p, int)
{
    if (*(s8 *)((char *)p + 0x1F4) == 0) {
        *(s32 *)(D_004B2904 + 0xC) -= 1;
    }
    *(unsigned char *)((char *)p + 0x22C) = 1;
    S_EnemyExplosion(p);
    m_FCSResetCheckG(p);
    if (*(s32 *)((char *)p + 0x234) != 0) {
        setInfoMSG(F_IMSG_BINGO);
        nReplayRecordBreakDownWorldObject(p);
        S_EnemyRecordKillHistory(p);
    }
}
struct world_object_info *S_EnemySetChild(struct world_object_info *pParentInfo, struct high_object *pObject)
{
    struct world_object_info *pInfo;
    pInfo = nWorldObjectAssignWork();
    memset(pInfo, 0, 0x270);
    *(unsigned char *)((char *)pInfo + 0x0) = 1;
    *(unsigned char *)((char *)pInfo + 0x1) = 1;
    *(struct world_object_info **)((char *)pInfo + 0x1C4) = pParentInfo;
    *(struct high_object **)((char *)pInfo + 0x1CC) = pObject;
    *(struct DZS_HIGH_MODEL **)((char *)pInfo + 0x1E4) = pObject->model;
    *(struct DZS_TEXLIST **)((char *)pInfo + 0x1E0) = *(struct DZS_TEXLIST **)((char *)pParentInfo + 0x1C8);
    *(float *)((char *)pInfo + 0x150) = pObject->pos[0];
    *(float *)((char *)pInfo + 0x154) = pObject->pos[1];
    *(float *)((char *)pInfo + 0x158) = pObject->pos[2];
    *(float *)((char *)pInfo + 0x15C) = 1.0f;
    *(unsigned char *)((char *)pInfo + 0x1F4) = 1;
    return pInfo;
}
