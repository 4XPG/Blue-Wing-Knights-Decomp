extern u8 D_00772618[];
struct E { u64 x; u64 y; s32 z; };
struct E *sceDmaGetEnv(struct E *p) { u8 *g=D_00772618; *(u64*)(g+1)=*(u64*)(g+1); *(u64*)(g+9)=*(u64*)(g+9); *(s32*)((char*)p+0x10)=*(s32*)(g+0x10); *(u64*)((char*)p+1)=*(u64*)(g+1); *(u64*)((char*)p+9)=*(u64*)(g+9); return p; }
extern s32 D_00415238[];
s32 sceDmaGetChan(u32 n) { s32 ok=(n<10); if(!ok) return 0; return *(s32*)((char*)D_00415238+n*4); }
void memclr(s8 *p,s32 n) { s32 count=n; if(!count) return; s32 i=count-1; for(;i!=-1;i--) { *p=0; p++; } }
s32 CheckAddress(s32); s32 WaitDma(void *);
void sceDmaSend(void *p,s32 x) { s32 r; r=CheckAddress(x); WaitDma(p); if(*(s32*)((char*)p+0x30)==-1) { } else *(s32*)((char*)p+0x30)=r; *(s32*)((char*)p+0x20)=0; s32 v=*(s32*)p; v &= -13; v |= 0x105; *(s32*)p=v; }
