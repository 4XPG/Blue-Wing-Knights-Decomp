extern s32 rand(void);
extern f32 sinf(f32);
extern f32 cosf(f32);
extern void aexplosionTaskList_AddTaskFromInfoArray(struct EXPLOSIONTASK_LIST *, const struct DZS_VECTOR *, f32, const struct EXPLOSIONTASK_INFO *, s32);
extern struct EXPLOSIONTASK_INFO D_004566A0;
void aexplosionSpaceLargeObj_AddLargePartsTask(struct EXPLOSIONTASK_LIST *pList, const struct DZS_VECTOR *pvPosition, float fStartTime) {
    struct DZS_VECTOR vPosition;
    struct EXPLOSIONTASK_INFO aTaskInfo[4];
    float fStartAngle;
    float fTime;
    float fAngle;
    s32 cnt;
    fTime = fStartTime;
    aTaskInfo[0] = D_004566A0;
    cnt = 0;
    fStartAngle = 1.2566371f * ((f32)(rand() % 2147483646) / 2147483648.0f);
    do {
        fAngle = fStartAngle + (1.2566371f * (f32)cnt);
        vPosition.x = 25.0f * sinf(fAngle);
        vPosition.z = 25.0f * cosf(fAngle);
        vPosition.y = (25.0f * ((f32)(rand() % 2147483646) / 2147483648.0f)) - 12.5f;
        vPosition.w = 1.0f;
        vPosition.x += pvPosition->x;
        vPosition.y += pvPosition->y;
        vPosition.z += pvPosition->z;
        aexplosionTaskList_AddTaskFromInfoArray(pList, &vPosition, fTime, aTaskInfo, 4);
        cnt += 1;
        fTime += 0.1f;
    } while (cnt < 5);
}
