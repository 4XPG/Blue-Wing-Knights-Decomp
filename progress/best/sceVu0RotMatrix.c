typedef signed int s32;
typedef float f32;
typedef s32 (*MCFn)(void *, s32, void *, void *);
typedef s32 (*MCFn2)(void *, s32, void *);
s32 MPV_MoveChunk(void *a, s32 b, void *c) { s32 t[12]; void *o=*(void **)a; ((MCFn)*(void **)((char *)o+0x18))(a,b,c,t); ((MCFn2)*(void **)((char *)o+0x20))(a,b==0,t); return t[1]; }
extern void sceVu0UnitMatrix(f32 *);
extern void sceVu0OuterProduct(f32 *, f32 *, f32 *);
extern void sceVu0Normalize(f32 *, f32 *);
extern void sceVu0TransMatrix(f32 *, f32 *, f32 *);
extern void sceVu0InversMatrix(f32 *, f32 *);
void sceVu0CameraMatrix(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) { f32 m[16]; f32 v1[4]; f32 v2[4]; f32 v3[4]; sceVu0UnitMatrix(m); sceVu0OuterProduct(v3,arg3,arg2); sceVu0Normalize(m,v3); sceVu0Normalize(v2,arg2); sceVu0OuterProduct(v1,v2,m); sceVu0TransMatrix(m,m,arg1); sceVu0InversMatrix(arg0,m); }
extern s32 sceVu0RotMatrixZ(f32);
extern s32 sceVu0RotMatrixY(f32 *, f32 *, f32);
extern s32 sceVu0RotMatrixX(f32 *, f32 *, f32);
s32 sceVu0RotMatrix(f32 *arg0, void *arg1, f32 *arg2) { sceVu0RotMatrixZ(arg2[2]); sceVu0RotMatrixY(arg0,arg0,arg2[1]); return sceVu0RotMatrixX(arg0,arg0,arg2[0]); }
typedef unsigned long long VuU64x2 __attribute__((vector_size(16)));
void sceVu0CopyMatrix(VuU64x2 *arg0, VuU64x2 *arg1) { arg0[0]=arg1[0]; arg0[1]=arg1[1]; arg0[2]=arg1[2]; arg0[3]=arg1[3]; }
