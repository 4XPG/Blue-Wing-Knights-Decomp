extern "C" {
extern unsigned char D_004640F0[];
extern void nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(void *, void *);
void nUtilCheckCollisionHorizontalZeroPlane__FP20COLLISION_CHECK_DATA(void *p) { nCollisionCheckDataToPlane__FP20COLLISION_CHECK_DATAP8DZS_LINE(p,D_004640F0); }
void nUtilSetHighModelSpecular__FP14DZS_HIGH_MODELf(void *p,float v) { unsigned int n=*(unsigned int*)((char*)p+0x14); char *q=*(char**)((char*)p+0x18); unsigned int i=0; if(n) do { ++i; *(float*)(q+0x30)=v; *(float*)(q+0x34)=v; *(float*)(q+0x38)=v; q+=0x58; } while(i<n); }
extern int D_004B3CD0;
extern void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*)[16],void*,void*);
int nUtilCheckTriangleHigherThanHorizontalZeroPlane__FPA16_fP10DZS_VECTOR(float (*m)[16],void *p) { if(D_004B3CD0==2)return 1; char v[48]; dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m,p,v); dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m,(char*)p+16,v+16); dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(m,(char*)p+32,v+32); float zero=0.0f; if (!(*(float*)(v+4)<=zero) || !(*(float*)(v+20)<=zero) || !(*(float*)(v+36)<=zero)) return 1; return 0; }
void nUtilRegulateLowObjectMaterial__FP14DZS_LOW_OBJECTf(void *p,float v) { unsigned int n=*(unsigned int*)((char*)p+0x70); char *q=*(char**)((char*)p+0x8c); unsigned int i=0; if(n) do { ++i; *(float*)(q+16)+=v; *(float*)(q+20)+=v; *(float*)(q+24)+=v; *(float*)(q+32)+=v; *(float*)(q+36)+=v; *(float*)(q+40)+=v; q+=80; } while(i<n); }
}
