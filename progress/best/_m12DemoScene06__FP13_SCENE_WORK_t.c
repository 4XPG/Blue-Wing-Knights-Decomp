extern struct _m12demo_work D_1E597A0;
extern struct S_PATH_t *S_GetPath(int, int);
extern int S_GetPathFlag2(void *, int);
extern void S_SetPathWOBJ(struct S_PATH_t *, void *);
extern void S_SetPathTarget(struct S_PATH_t *);
extern void S_SetPathCamera(struct S_PATH_t *);
int _m12DemoScene06(struct _SCENE_WORK_t *pSceneWork) {
 struct _m12demo_work *pWork = &D_1E597A0;
 int state = pSceneWork->subStep;
 if (state != 1) {
   if (state != 0) return 0;
   pSceneWork->timer=0;
   *(short *)((char *)pWork+0x3c+0x1f6)=0x800;
   *(short *)((char *)pWork+0x68+0x1f6)=0x800;
   S_SetPathWOBJ(S_GetPath(pSceneWork->cutNo,0),*(void **)((char *)pWork+0x3c));
   S_SetPathWOBJ(S_GetPath(pSceneWork->cutNo,3),*(void **)((char *)pWork+0x68));
   S_SetPathTarget(S_GetPath(pSceneWork->cutNo,2));
   S_SetPathCamera(S_GetPath(pSceneWork->cutNo,1));
   *((unsigned char *)*(void **)((char *)pWork+0x68)+0x22e)=2;
   *((unsigned char *)*(void **)((char *)pWork+0x68)+0x22f)=1;
   pSceneWork->subStep=1;
 }
 if (S_GetPathFlag2(*(void **)((char *)pWork+0x3c),1)&2) {
   *((unsigned char *)*(void **)((char *)pWork+0x68)+0x22e)=13;
   *((unsigned char *)*(void **)((char *)pWork+0x68)+0x22f)=1;
   return 1;
 }
 return 0;
}
