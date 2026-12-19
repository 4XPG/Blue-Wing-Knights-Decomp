extern "C" {
extern void *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(void *);
extern void aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(void *, void *, float, void *, int);
struct __attribute__((aligned(16))) Info { unsigned long long a,b,c; };
extern struct Info D_004565F0;
void aexplosionHugeOneObj_Construct__FP13AEFFECTOBJECTPv(void *pObj, void *param) {
 void *w=aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(pObj);
 *(void **)w=w; *(void **)((char *)w+4)=w; *(int *)((char *)w+8)=0;
 struct Info info=D_004565F0;
 aexplosionTaskList_AddTaskFromInfoArray__FP18EXPLOSIONTASK_LISTPC10DZS_VECTORfPC18EXPLOSIONTASK_INFOi(w,param,0.0f,&info,3);
}
}
