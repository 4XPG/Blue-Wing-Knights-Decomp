struct S_PATH_t;
extern struct S_PATH_t *S_GetPath(s32, s32);
extern void S_SetPathTarget(struct S_PATH_t *);
extern void S_SetPathCamera(struct S_PATH_t *);
extern s32 S_GetPathFlag2(void *, s32);

int _s18cut05(struct _SCENE_WORK_t *pSceneWork) {
    s32 *p = (s32 *)pSceneWork;
    switch (p[1]) {
    case 0:
        S_SetPathTarget(S_GetPath(p[2], 1));
        S_SetPathCamera(S_GetPath(p[2], 0));
        p[1] = 1;
        break;
    case 1:
        if (S_GetPathFlag2(0, 3) & 2) return 1;
        break;
    }
    return 0;
}

extern void S_InitPath(void);
extern void S_PackSetCurrentGroup(void);
extern void S_RegistPathFileFromPack2(char *);
extern s32 D_00465080[8];

void nScene18Regist(void) {
    s32 *p;
    s32 i;
    S_InitPath();
    S_PackSetCurrentGroup();
    i = 0;
    p = D_00465080;
    do {
        S_RegistPathFileFromPack2((char *)*p);
        i += 1;
        p += 1;
    } while (i < 8);
}
