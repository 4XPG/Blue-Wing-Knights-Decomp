extern "C" {
void aexplosionSpaceLargeObj_Construct__FP13AEFFECTOBJECTPv(struct AEFFECTOBJECT *pObj, void *pObjParam);
void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT_2 *pObj);
void aexplosionSpaceLargeObj_AddLargePartsTask__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf(struct EXPLOSIONTASK_LIST *pList, struct DZS_VECTOR *pvPosition, float fStartTime);
void aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(struct EXPLOSIONTASK_LIST *pList, struct DZS_VECTOR *pvPosition, float fStartTime, int type);
int rand(void);
float sinf(float);
float cosf(float);
}
extern struct DZS_VECTOR D_004566C0;

void aexplosionSpaceLargeObj_Construct__FP13AEFFECTOBJECTPv(struct AEFFECTOBJECT *pObj, void *pObjParam)
{
    struct EXPLOSIONTASK_LIST *pList;
    struct DZS_VECTOR vec;
    struct DZS_VECTOR *pParam;
    float baseAngle;
    float angle;
    float fStartTime;
    int i;

    pParam = (struct DZS_VECTOR *)pObjParam;
    pList = (struct EXPLOSIONTASK_LIST *)aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT((struct AEFFECTOBJECT_2 *)pObj);
    ((void **)pList)[0] = pList;
    ((void **)pList)[1] = pList;
    pList->numTask = 0;
    i = 0;
    fStartTime = 0.0f;
    baseAngle = 1.2566371f * ((float)(rand() % 2147483646) / 2147483648.0f);
    do {
        vec = D_004566C0;
        angle = baseAngle + 1.2566371f * (float)i;
        vec.x = 50.0f * sinf(angle);
        vec.z = 50.0f * cosf(angle);
        vec.x += pParam->x;
        vec.y += pParam->y;
        vec.z += pParam->z;
        aexplosionSpaceLargeObj_AddLargePartsTask__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf(pList, &vec, fStartTime);
        aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(pList, pParam, fStartTime, 8);
        i += 1;
        fStartTime += 0.1f;
    } while (i < 5);
}
