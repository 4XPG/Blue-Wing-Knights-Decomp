extern "C" { int _m03Scene05__FP13_SCENE_WORK_t(struct _SCENE_WORK_t *); void kef_CancelAfterBurner__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *); void kef_EntryAfterBurner__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *); struct S_PATH_t *S_GetPath__Fii(int,int); int S_GetPathFlag2__FPvi(void *,int); void S_SetPathTarget__FP8S_PATH_t(struct S_PATH_t *); void S_SetPathCamera__FP8S_PATH_t(struct S_PATH_t *); void S_SetPathAircraft__FP8S_PATH_tPv(struct S_PATH_t *,void *); }
extern struct _m03_demo_work D_1E596F0;
int _m03Scene05__FP13_SCENE_WORK_t(struct _SCENE_WORK_t *pSceneWork) {
 struct _m03_demo_work *pWork=&D_1E596F0; struct _AIRCRAFT_W **pAw; int i;
 if(pSceneWork->subStep==2) return 0;
 if(pSceneWork->subStep==1) goto check;
 if(pSceneWork->subStep!=0) return 0;
 pAw=pWork->pAc; i=0;
 while(i<5) { kef_CancelAfterBurner__FP11_AIRCRAFT_W(*pAw); i++; pAw++; }
 ((char*)pWork->pAc[0])[1]=0; ((char*)pWork->pAc[1])[1]=0; ((char*)pWork->pAc[2])[1]=0; ((char*)pWork->pAc[3])[1]=0; ((char*)pWork->pAc[4])[1]=0; ((char*)pWork->pAc[5])[0]=0; ((char*)pWork->pAc[5])[1]=0;
 S_SetPathTarget__FP8S_PATH_t(S_GetPath__Fii(pSceneWork->cutNo,4));
 S_SetPathCamera__FP8S_PATH_t(S_GetPath__Fii(pSceneWork->cutNo,3));
 S_SetPathAircraft__FP8S_PATH_tPv(S_GetPath__Fii(pSceneWork->cutNo,0),pWork->pAc[0]);
 S_SetPathAircraft__FP8S_PATH_tPv(S_GetPath__Fii(pSceneWork->cutNo,1),pWork->pAc[1]);
 S_SetPathAircraft__FP8S_PATH_tPv(S_GetPath__Fii(pSceneWork->cutNo,2),pWork->pAc[2]);
 kef_EntryAfterBurner__FP11_AIRCRAFT_W(pWork->pAc[0]); kef_EntryAfterBurner__FP11_AIRCRAFT_W(pWork->pAc[1]); kef_EntryAfterBurner__FP11_AIRCRAFT_W(pWork->pAc[2]);
 ((char*)pWork->pAc[0])[1]=1; ((char*)pWork->pAc[1])[1]=1; ((char*)pWork->pAc[2])[1]=1; pSceneWork->subStep=1;
check: return (S_GetPathFlag2__FPvi(0,3)&2)!=0;
}
