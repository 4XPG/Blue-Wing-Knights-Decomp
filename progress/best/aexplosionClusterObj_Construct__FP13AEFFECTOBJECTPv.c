extern "C" {
extern void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(void);
extern void *aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(void *, void *, float, int);
extern void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern void aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(void *, void *, float, void *, int);
extern unsigned char D_004565F0[];
void aexplosionNapalmObj_Construct__FP13AEFFECTOBJECTPv(void *pObj, void *param) {
 void *w=aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(); *(void **)w=w; *(void **)((char*)w+4)=w; *(int*)((char*)w+8)=0;
 void *v=*(void**)param; void *org=*(void**)((char*)param+4);
 void *t=aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(w,v,0.0f,12);
 if(t) dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((char*)t+0x30,org);
 t=aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(w,v,4.0f,13);
 if(t) dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((char*)t+0x30,org);
}
void aexplosionClusterObj_Construct__FP13AEFFECTOBJECTPv(void *pObj, void *param) {
 void *w=aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(); *(void **)w=w; *(void **)((char*)w+4)=w; *(int*)((char*)w+8)=0;
 void *v=*(void**)param; void *org=*(void**)((char*)param+4);
 void *t=aexplosionTaskList_AddTaskCommon__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORf18EXPLOSIONTASK_TYPE(w,v,0.0f,14);
 if(t) dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR((char*)t+0x30,org);
}
void aexplosionHugeOneObj_Construct__FP13AEFFECTOBJECTPv(void *pObj, void *param) {
 void *w=aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(); *(void **)w=w; *(void **)((char*)w+4)=w; *(int*)((char*)w+8)=0;
 unsigned char local[24]; __builtin_memcpy(local,D_004565F0,16); __builtin_memcpy(local+16,D_004565F0+16,8);
 aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(w,param,0.0f,local,3);
}
}
