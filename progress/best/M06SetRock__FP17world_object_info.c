class M06SetRockProbe { public: int dummy; };
extern "C" {
struct world_object_info *D_004B4390;
void M06SpecialRock__FP17world_object_info(struct world_object_info *pInfo);
void M06SpecialRockEffectNullLeaning__FP17world_object_info(struct world_object_info *pInfo);
void M06SpecialRockEffectNullTouching__FP17world_object_info(struct world_object_info *pInfo);
void S_EnemySetObjectClass__FP17world_object_infoi(struct world_object_info *pInfo, int cls);
struct world_object_info *S_EnemySetChild__FP17world_object_infoP11high_object(struct world_object_info *pInfo, struct high_object *pObject);
void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *pDst, struct DZS_VECTOR *pSrc);
void nUtilSetHighObjectSpecular__FP11high_objectf(struct high_object *pObject, float f);
struct t_chainbomb_info *t_EnemySetChainBomb__FP17world_object_infoP11high_objectfi(struct world_object_info *pInfo, struct high_object *pObject, float f, int n);
struct world_object_info *t_EnemySetTargetNull__FP17world_object_infoP11high_object16ENEMY_LIFE_LEVELf(struct world_object_info *pInfo, struct high_object *pObject, enum ENEMY_LIFE_LEVEL level, float f);
unsigned int t_GetWorldObjectID__FUi(unsigned int id);
}
#define WI(p,off) ((char *)(p) + (off))
#define FIV(p,off,bits) *(unsigned int *)(WI(p,off)) = (bits)
void M06SetRock(struct world_object_info *pInfo)
{
    struct world_object_info *pTargetInfo;
    struct world_object_info *pInfoBufOld;
    struct world_object_info *pFirstInfo;
    struct high_object *pObj;
    struct DZS_VECTOR VecBuf;
    int i;
    *(void **)(WI(pInfo,0x260)) = (void *)M06SpecialRock__FP17world_object_info;
    FIV(pInfo,0x250,0);
    FIV(pInfo,0x254,0x3F866666);
    FIV(pInfo,0x258,0x3D3DA130);
    *(float *)(WI(pInfo,0x25C)) = *(float *)(WI(pInfo,0x154));
    *(int *)(WI(pInfo,0x240)) = 0;
    *(int *)(WI(pInfo,0x244)) = 0;
    S_EnemySetObjectClass__FP17world_object_infoi(pInfo, 7);
    *(unsigned short *)(WI(pInfo,0x1F6)) = 0x40;
    nUtilSetHighObjectSpecular__FP11high_objectf(*(struct high_object **)(WI(pInfo,0x1CC)), 0.0f);
    nUtilSetHighObjectSpecular__FP11high_objectf(*(struct high_object **)(WI(pInfo,0x1D8)), 0.0f);
    *(unsigned char *)(WI(pInfo,0x1FB)) = 2;
    *(int *)(WI(pInfo,0x23C)) = 0;
    *(int *)(WI(pInfo,4)) = 0;
    pObj = *(struct high_object **)(WI(*(struct high_object **)(WI(pInfo,0x1CC)),0x30));
    while (pObj != NULL) {
        if (t_GetWorldObjectID__FUi(*(unsigned int *)((char *)pObj)) == 7) {
            pTargetInfo = t_EnemySetTargetNull__FP17world_object_infoP11high_object16ENEMY_LIFE_LEVELf(pInfo, pObj, ENEMY_LIFE_LEVEL_EASY_3, 180.0f);
            S_EnemySetObjectClass__FP17world_object_infoi(pTargetInfo, 7);
            *(unsigned short *)(WI(pTargetInfo,0x1F6)) = (unsigned short)(*(unsigned short *)(WI(pTargetInfo,0x1F6)) | 0x800);
            *(unsigned short *)(WI(pTargetInfo,0x1F8)) = 0;
        }
        pObj = *(struct high_object **)(WI(pObj,0x34));
    }
    *(struct world_object_info **)(WI(pInfo,0x238)) = pTargetInfo;
    for (i = 0; i < 3; i++) {
        struct world_object_info *pChild;
        pChild = S_EnemySetChild__FP17world_object_infoP11high_object(pInfo, *(struct high_object **)(WI(pTargetInfo,0x1CC)));
        switch (i) {
        case 0:
            *(unsigned int *)&VecBuf.x = 0xC1A00000; *(unsigned int *)&VecBuf.y = 0x428C0000; *(unsigned int *)&VecBuf.z = 0x42DC0000; break;
        case 1:
            *(unsigned int *)&VecBuf.x = 0xC1500000; *(unsigned int *)&VecBuf.y = 0x40E00000; *(unsigned int *)&VecBuf.z = 0; break;
        case 2:
            *(unsigned int *)&VecBuf.x = 0xC2200000; *(unsigned int *)&VecBuf.y = 0x42B00000; *(unsigned int *)&VecBuf.z = 0xC3160000; break;
        }
        *(unsigned int *)&VecBuf.w = 0x3F800000;
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((struct DZS_VECTOR *)(WI(pChild,0x150)), &VecBuf);
        FIV(pChild,0x174,0xBFC90FDB);
        *(int *)(WI(pInfo,0x23C)) = i;
        *(void **)(WI(pChild,0x260)) = (void *)M06SpecialRockEffectNullLeaning__FP17world_object_info;
        S_EnemySetObjectClass__FP17world_object_infoi(pChild, 7);
        *(unsigned short *)(WI(pChild,0x1F6)) = 0xC00;
        if (i == 0) { *(int *)(WI(pChild,0x240)) = 0; pFirstInfo = pChild; } else { *(struct world_object_info **)(WI(pChild,0x238)) = pInfoBufOld; }
        pInfoBufOld = pChild;
    }
    *(struct world_object_info **)(WI(pFirstInfo,0x238)) = pInfoBufOld;
    {
        struct world_object_info *pChild;
        pChild = S_EnemySetChild__FP17world_object_infoP11high_object(pInfo, *(struct high_object **)(WI(pTargetInfo,0x1CC)));
        FIV(pChild,0x150,0xC2BE0000);
        FIV(pChild,0x154,0x433E0000);
        FIV(pChild,0x158,0);
        FIV(pChild,0x15C,0x3F800000);
        *(void **)(WI(pChild,0x260)) = (void *)M06SpecialRockEffectNullTouching__FP17world_object_info;
        S_EnemySetObjectClass__FP17world_object_infoi(pChild, 7);
        *(unsigned short *)(WI(pChild,0x1F6)) = 0xC00;
        FIV(pChild,0x178,0xBFC90FDB);
    }
    for (i = 0; i < 3; i++) {
        struct t_chainbomb_info *pChainBombInfo;
        pChainBombInfo = t_EnemySetChainBomb__FP17world_object_infoP11high_objectfi(pInfo, *(struct high_object **)(WI(pTargetInfo,0x1CC)), 210.0f, 2);
        switch (i) {
        case 0:
            *(unsigned int *)&VecBuf.x = 0x42700000; *(unsigned int *)&VecBuf.y = 0x439B0000; *(unsigned int *)&VecBuf.z = 0x428C0000; break;
        case 1:
            *(unsigned int *)&VecBuf.x = 0xC22C0000; *(unsigned int *)&VecBuf.y = 0x43820000; *(unsigned int *)&VecBuf.z = 0xC3020000; break;
        case 2:
            *(unsigned int *)&VecBuf.x = 0xC25C0000; *(unsigned int *)&VecBuf.y = 0x438C0000; *(unsigned int *)&VecBuf.z = 0x42F00000; break;
        }
        *(unsigned int *)&VecBuf.w = 0x3F800000;
        dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((struct DZS_VECTOR *)((char *)pChainBombInfo + 0x10), &VecBuf);
    }
    D_004B4390 = pInfo;
}
