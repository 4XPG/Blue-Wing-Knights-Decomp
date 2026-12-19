extern void S_EnemySpecialDestroyed(struct world_object_info *);

class DummyTrigger {
public:
    void dummy_method(void);
};

struct WOI {
    char pad0[0x1C4];
    struct WOI *parent;
    char pad1C8[0x1F4 - 0x1C8];
    signed char objectClass;
    unsigned char completeFlag;
    char pad1F6[0x224 - 0x1F6];
    int life;
    char pad228[0x22C - 0x228];
    unsigned char status;
    unsigned char ImpactArms;
    char pad22E[0x234 - 0x22E];
    int IsDestroyedByPlayer;
};

void B_M07SpecialAttackShipTargetNull(struct world_object_info *pInfo_)
{
    struct WOI *pInfo = (struct WOI *)pInfo_;
    unsigned char temp;
    int var;

    temp = ((unsigned char *)pInfo)[4];
    switch (temp) {
    case 0:
        if (*(unsigned char *)0x01E565B5 == 1 && pInfo->life <= 0) {
            pInfo->life = 1;
        }
        var = pInfo->life;
        if (var <= 0 || pInfo->parent->status == 1) {
            if (var <= 0) {
                pInfo->parent->IsDestroyedByPlayer = pInfo->IsDestroyedByPlayer;
                pInfo->parent->ImpactArms = pInfo->ImpactArms;
            }
            pInfo->objectClass = 0;
            pInfo->parent->completeFlag = 1;
            pInfo->life = -1;
        }
        S_EnemySpecialDestroyed(pInfo_);
        return;
    case 2:
        S_EnemySpecialDestroyed(pInfo_);
        return;
    case 3:
        ((unsigned char *)pInfo)[1] = 0;
        return;
    }
}
