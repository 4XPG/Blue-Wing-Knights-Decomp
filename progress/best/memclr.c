extern s32 D_00415238[];
s32 sceDmaGetChan(u32 n) { if(n>=10) return 0; return D_00415238[n]; }
void memclr(s8 *p,s32 n) { if(n) { s32 i=n-1; do { *p++=0; i--; } while(i!=-1); } }
extern u64 D_00772618[];
struct Env { u64 x; u64 y; s32 z; };
struct Env *sceDmaGetEnv(struct Env *p) { p->x=D_00772618[0]; p->y=D_00772618[1]; p->z=((s32*)D_00772618)[4]; return p; }
s32 CheckAddress(s32); s32 WaitDma(void *);
void sceDmaSend(void *p,s32 x) { s32 result=CheckAddress(x); WaitDma(p); if(*(s32*)((char*)p+0x30)!=-1) *(s32*)((char*)p+0x30)=result; *(s32*)((char*)p+0x20)=0; *(s32*)p=(*(s32*)p & -13)|0x105; }
