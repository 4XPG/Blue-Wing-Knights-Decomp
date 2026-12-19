typedef signed int s32;
typedef float f32;
typedef void (*MCFn)(void *, s32, void *, void *);
typedef void (*MCFn2)(void *, s32, void *);
s32 MPV_MoveChunk(void *a, s32 b, void *c) { s32 t[4]; void *o=*(void **)a; ((MCFn)*(void **)((char *)o+0x18))(a,b,c,t); ((MCFn2)*(void **)((char *)o+0x20))(a,b==0,t); return t[1]; }
extern void sceVu0UnitMatrix(f32 *);
extern void sceVu0OuterProduct(f32 *, f32 *, f32 *);
extern void sceVu0Normalize(f32 *, f32 *);
extern void sceVu0TransMatrix(f32 *, f32 *, f32 *);
extern void sceVu0InversMatrix(f32 *, f32 *);
void sceVu0CameraMatrix(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) { union { f32 m[16]; struct { f32 pad[4]; f32 v1[4]; f32 v2[4]; }; } u; f32 v3[4]; sceVu0UnitMatrix(u.m); sceVu0OuterProduct(v3,arg3,arg2); sceVu0Normalize(u.m,v3); sceVu0Normalize(u.v2,arg2); sceVu0OuterProduct(u.v1,u.v2,u.m); sceVu0TransMatrix(u.m,u.m,arg1); sceVu0InversMatrix(arg0,u.m); }
extern void sceVu0RotMatrixZ(f32);
extern void sceVu0RotMatrixY(void *, void *, f32);
extern s32 sceVu0RotMatrixX(void *, void *, f32);
s32 sceVu0RotMatrix(void *arg0, void *arg1, f32 *arg2) { sceVu0RotMatrixZ(arg2[2]); sceVu0RotMatrixY(arg0,arg0,arg2[1]); return sceVu0RotMatrixX(arg0,arg0,arg2[0]); }
void sceVu0CopyMatrix(void *arg0, void *arg1) { *(unsigned long long *)((char *)arg0+0)=*(unsigned long long *)((char *)arg1+0); *(unsigned long long *)((char *)arg0+8)=*(unsigned long long *)((char *)arg1+8); *(unsigned long long *)((char *)arg0+16)=*(unsigned long long *)((char *)arg1+16); *(unsigned long long *)((char *)arg0+24)=*(unsigned long long *)((char *)arg1+24); }
