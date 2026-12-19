extern struct S_PATH_t *S_GetPath(int, int);
extern void S_SetPathTarget(struct S_PATH_t *);
extern void S_SetPathCamera(struct S_PATH_t *);
extern int S_GetPathFlag2(void *, int);

extern "C" int _m11DemoScene13__FP13_SCENE_WORK_t(struct _SCENE_WORK_t *pSceneWork) {
    switch (pSceneWork->subStep) {
    case 0:
        S_SetPathTarget(S_GetPath(pSceneWork->cutNo, 1));
        S_SetPathCamera(S_GetPath(pSceneWork->cutNo, 0));
        pSceneWork->subStep = 1;
    case 1:
        if (S_GetPathFlag2(0, 3) & 2) {
            return 1;
        }
    default:
        return 0;
    }
}
