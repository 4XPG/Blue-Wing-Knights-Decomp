extern struct _SCENE_WORK_t *D_01E59798;
extern void kef_SendRaderStep(struct _k_rdc_ *, unsigned char);

extern "C" void B_Mission11DemoSpecialLight__FP17world_object_info(struct world_object_info *pInfo) {
    struct _SCENE_WORK_t *pSceneWork = D_01E59798;
    struct _k_rdc_ **pRader = (struct _k_rdc_ **)pInfo->data;
    if ((pSceneWork->cutNo == 5) && (pSceneWork->timer == 0)) {
        kef_SendRaderStep(pRader[3], 3);
    }
    if ((pSceneWork->cutNo == 6) && (pSceneWork->timer == 0)) {
        kef_SendRaderStep(pRader[3], 2);
    }
}
