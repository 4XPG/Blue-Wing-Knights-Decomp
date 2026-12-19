extern void mpvlib_InitClip0255(void);
extern void UTY_MemcpyDword(void *, void *, int);
extern int D_0041A2D4[];
extern unsigned char D_0041A2E0[];
void mpvlib_InitClip(void *arg0) { mpvlib_InitClip0255(); if (arg0) { UTY_MemcpyDword(arg0, D_0041A2E0, 0x100); D_0041A2D4[0] = (int)arg0 + 0x180; } }

extern int D_0041A460;
void mpvlib_InitClip0255(void) { int i; unsigned char *p = D_0041A2E0; for (i=0x17f; i>=0; --i) p[i] = 0; p += 0x180; for(i=0;i<0x100;i++) p[i]=i; p+=0x100; for(i=0x17f;i>=0;--i) p[i]=0xff; D_0041A2D4[0]=(int)&D_0041A460; }

extern int D_1BDB858[];
void mpvlib_InitObjTbl(void) { int n=D_1BDB858[0x54/4]; int *p=(int*)D_1BDB858[0x58/4]; if(n>0) { int i=n; do { --i; p[0x188/4]=1; p+=0x3e0/4; } while(i!=0); } }
