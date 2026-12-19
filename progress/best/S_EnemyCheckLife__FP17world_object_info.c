extern void *D_004B2904;
extern struct world_object_info D_01E89640[];
extern "C" void S_EnemyExplosion__FP17world_object_info(struct world_object_info *p);
extern "C" void m_FCSResetCheckG__FP17world_object_info(struct world_object_info *p);
extern "C" void setInfoMSG__F9F_INFOMSG(int msg);
extern "C" void nReplayRecordBreakDownWorldObject__FP17world_object_info(struct world_object_info *p);
extern "C" void S_EnemyRecordKillHistory__FP17world_object_info(struct world_object_info *p);

int S_EnemyCheckLife(struct world_object_info *p)
{
    return *(s32 *)((char *)p + 0x224) <= 0;
}

void S_EnemySetObjectClass(struct world_object_info *p, int objectClass)
{
    if (*(s8 *)((char *)p + 0x1F4) == 0) {
        *(s32 *)((char *)D_004B2904 + 0xC) -= 1;
    }
    *(s8 *)((char *)p + 0x1F4) = (s8)objectClass;
    if (*(s8 *)((char *)p + 0x1F4) == 0) {
        *(s32 *)((char *)D_004B2904 + 0xC) += 1;
    }
}

void S_EnemyDestroyed(struct world_object_info *p)
{
    if (*(s8 *)((char *)p + 0x1F4) == 0) {
        *(s32 *)((char *)D_004B2904 + 0xC) -= 1;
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

struct world_object_info *S_EnemySearchByOperationNo(int operationNo)
{
    unsigned int i;
    char *p = (char *)D_01E89640;
    for (i = 0; i < 0x150; i++) {
        if (p[0] == 1 && *(s32 *)(p + 0x1F0) == operationNo) {
            return (struct world_object_info *)p;
        }
        p += 0x270;
    }
    return 0;
}
