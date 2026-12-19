extern "C" void B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(struct DZS_VECTOR *, int, int);
extern "C" void S_EnemyExplosion__FP17world_object_info(struct world_object_info *);
extern "C" void m_FCSResetCheckG__FP17world_object_info(struct world_object_info *);
extern "C" void setInfoMSG__F9F_INFOMSG(int);
extern "C" void nReplayRecordBreakDownWorldObject__FP17world_object_info(struct world_object_info *);
extern "C" void S_EnemyRecordKillHistory__FP17world_object_info(struct world_object_info *);
extern "C" struct world_object_info *nWorldObjectAssignWork__Fv(void);
extern "C" void *memset(void *, int, unsigned int);
extern unsigned char *D_004B2904;
extern "C" void S_EnemySetActionStatus__FP17world_object_infoSc(struct world_object_info *pInfo, signed char actionStatus)
{
    if (*(unsigned char *)((char *)pInfo + 0x22E) != actionStatus) {
        *(unsigned char *)((char *)pInfo + 0x22E) = actionStatus;
        *(unsigned char *)((char *)pInfo + 0x22F) = 1;
    }
}
extern "C" void S_EmitExplosion__FP10DZS_VECTORf(struct DZS_VECTOR *pExpCenter, float Size)
{
    if (Size <= 50.0f) {
        B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(pExpCenter, 1, 0);
        return;
    }
    if (Size <= 100.0f) {
        B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(pExpCenter, 2, 0);
        return;
    }
    B_Explosion__FP10DZS_VECTOR10B_EXP_KIND13B_EXP_SE_KIND(pExpCenter, 5, 0);
}
extern "C" void S_EnemyDestroyed__FP17world_object_infoi(struct world_object_info *p, int)
{
    if (*(s8 *)((char *)p + 0x1F4) == 0) {
        *(s32 *)(D_004B2904 + 0xC) -= 1;
    }
    *(unsigned char *)((char *)p + 0x22C) = 1;
    S_EnemyExplosion__FP17world_object_info(p);
    m_FCSResetCheckG__FP17world_object_info(p);
    if (*(s32 *)((char *)p + 0x234) != 0) {
        setInfoMSG__F9F_INFOMSG(2);
        nReplayRecordBreakDownWorldObject__FP17world_object_info(p);
        S_EnemyRecordKillHistory__FP17world_object_info(p);
    }
}
extern "C" struct world_object_info *S_EnemySetChild__FP17world_object_infoP11high_object(struct world_object_info *pParentInfo, struct high_object *pObject)
{
    struct world_object_info *pInfo;
    pInfo = nWorldObjectAssignWork__Fv();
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
