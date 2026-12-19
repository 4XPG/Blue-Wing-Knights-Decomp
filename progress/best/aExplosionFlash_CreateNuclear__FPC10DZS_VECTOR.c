struct FW { unsigned int a,b,c,d; };
struct Property { unsigned char prefix[0x600]; struct FW *free; unsigned int x[2]; struct FW *used; unsigned int q; unsigned int count; };
extern struct Property *aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(void *);
extern void *gEffect;
extern void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, const struct DZS_VECTOR *);
void aExplosionFlash_CreateNuclear(const struct DZS_VECTOR *pvPosition) { struct Property *p=aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(gEffect); struct FW *f=p->free; if(f==(struct FW*)((char*)p+0x600)) f=0; if(f){struct FW *prev=(struct FW*)f->a,*next=(struct FW*)f->b; prev->b=(unsigned int)next; next->a=(unsigned int)prev; f->a=f->b=0;} if(f){struct FW *head=p->used; struct DZS_VECTOR *out=(struct DZS_VECTOR*)((char*)f-0x10); f->a=(unsigned int)head; f->b=(unsigned int)&p->used; head->b=(unsigned int)f; p->used=f; p->count++; dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(out,pvPosition); *(float*)((char*)out+0x18)=0.2f; *(int*)((char*)out+0x24)=2; }}
