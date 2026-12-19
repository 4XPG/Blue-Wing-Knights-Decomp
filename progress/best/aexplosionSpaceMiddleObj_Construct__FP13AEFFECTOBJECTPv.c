extern "C" struct EXPLOSIONOBJ_WORK *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(struct AEFFECTOBJECT *);
extern "C" void aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(struct EXPLOSIONTASK_LIST *, const struct DZS_VECTOR *, float, const struct EXPLOSIONTASK_INFO *, int);
extern "C" int rand(void);
extern "C" float sinf(float);
extern "C" float cosf(float);
extern struct EXPLOSIONTASK_INFO D_00456670[];
extern struct DZS_VECTOR D_00456690;

extern "C" void aexplosionSpaceMiddleObj_Construct__FP13AEFFECTOBJECTPv(struct AEFFECTOBJECT *pObj, void *pObjParam)
{
    struct EXPLOSIONOBJ_WORK *pWork;
    struct DZS_VECTOR *pvPosition;
    struct EXPLOSIONTASK_INFO aTaskInfo[4];
    struct DZS_VECTOR vPosition;
    float fStartAngle;
    float fTime;
    float fAngle;
    float fRadius;
    int cnt;
    pvPosition = (struct DZS_VECTOR *)pObjParam;
    pWork = aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
    pWork->list.listTask.base.pPrev = &pWork->list.listTask.base;
    pWork->list.listTask.base.pNext = &pWork->list.listTask.base;
    pWork->list.numTask = 0;
    aTaskInfo[0] = D_00456670[0];
    aTaskInfo[1] = D_00456670[1];
    aTaskInfo[2] = D_00456670[2];
    aTaskInfo[3] = D_00456670[3];
    fStartAngle = 2.0943951f * ((float)(rand() % 0x7FFFFFFE) / 2147483648.0f);
    fTime = 0.0f;
    cnt = 0;
    do {
        fAngle = fStartAngle + 2.0943951f * (float)cnt;
        fRadius = 16.0f * ((float)(rand() % 0x7FFFFFFE) / 2147483648.0f);
        vPosition = D_00456690;
        vPosition.x = fRadius * sinf(fAngle);
        vPosition.z = fRadius * cosf(fAngle);
        vPosition.x += pvPosition->x;
        vPosition.y += pvPosition->y;
        vPosition.z += pvPosition->z;
        aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(&pWork->list, &vPosition, fTime, aTaskInfo, 4);
        fTime += 0.2f * ((float)(rand() % 0x7FFFFFFE) / 2147483648.0f);
        cnt++;
    } while (cnt < 3);
}
