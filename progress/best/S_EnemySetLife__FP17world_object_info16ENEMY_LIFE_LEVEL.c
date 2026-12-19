extern "C" struct _M_MISSILESPEC *m_MissileSpecGet__Fi(int);
extern "C" void S_DebugOutputDummy__FPCce(const char *, ...);
struct PtrHolder { char *ptr; char pad[0x20]; };
extern struct PtrHolder D_0047A410;
extern float D_00487280[];
extern char D_004872B0[];
extern "C" void S_EnemySetLife__FP17world_object_info16ENEMY_LIFE_LEVEL(struct world_object_info *p, enum ENEMY_LIFE_LEVEL LifeLevel)
{
    struct _M_MISSILESPEC *pMissileSpec;
    int MissileIndex;
    switch (*(unsigned char *)(D_0047A410.ptr + 0x25)) {
    case 1:
        MissileIndex = 2;
        break;
    case 2:
        MissileIndex = 3;
        break;
    case 3:
        MissileIndex = 4;
        break;
    case 4:
        MissileIndex = 5;
        break;
    }
    pMissileSpec = m_MissileSpecGet__Fi(MissileIndex);
    *(int *)((char *)p + 0x224) = (int)(pMissileSpec->Power * D_00487280[LifeLevel]);
    S_DebugOutputDummy__FPCce(D_004872B0, LifeLevel, *(unsigned char *)(D_0047A410.ptr + 0x25), *(int *)((char *)p + 0x224));
}
