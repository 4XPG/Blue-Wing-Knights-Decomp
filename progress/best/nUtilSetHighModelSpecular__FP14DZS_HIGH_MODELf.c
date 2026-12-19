extern "C" {
extern unsigned char D_004640F0[];
extern void nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(void *, void *);
void nUtilCheckCollisionHorizontalZeroPlane__FP20COLLISION_CHECK_DATA(void *p) { nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(p, D_004640F0); }
void nUtilSetHighModelSpecular__FP14DZS_HIGH_MODELf(void *p, float v) { unsigned int n=*(unsigned int*)((char*)p+0x14); char *q=*(char**) ((char*)p+0x18); for(unsigned int i=0;i<n;i++,q+=0x58) { *(float*)(q+0x30)=v; *(float*)(q+0x34)=v; *(float*)(q+0x38)=v; } }
extern int dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float *, void *, void *);
int nUtilCheckTriangleHigherThanHorizontalZeroPlane__FPA16_fP10DZS_VECTOR(float (*m)[16], void *p) { return 0; }
void nUtilRegulateLowObjectMaterial__FP14DZS_LOW_OBJECTf(void *p,float v) { unsigned int n=*(unsigned int*)((char*)p+0x70); char *q=*(char**)((char*)p+0x8c); for(unsigned int i=0;i<n;i++,q+=0x50) { *(float*)(q+0x10)+=v; *(float*)(q+0x14)+=v; *(float*)(q+0x18)+=v; *(float*)(q+0x20)+=v; *(float*)(q+0x24)+=v; *(float*)(q+0x28)+=v; } }
}
