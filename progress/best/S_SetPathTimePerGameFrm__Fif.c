typedef struct { int c0,c4,c8,cC; } Hdr;
typedef struct { int a,b,c,t; } E16;
typedef struct { int a,b,c,d,t; } E20;
typedef struct { int a,t; } E8;
typedef struct { Hdr *h; E16 *a; E20 *b; E16 *d; E8 *e; E8 *f; int x18,x1c; } Path;
typedef struct { Path *p; int f4,f8,c0,c1,c2,c3,tm,f20,f24,f28; } SObj;
extern volatile SObj D_01ECFBF0[];
extern volatile int D_01ECFBFC[];
extern volatile int D_01ECFC00[];
extern volatile int D_01ECFC04[];
extern volatile int D_01ECFC08[];
extern volatile int D_01ECFC0C[];
extern "C" void S_SetPathTimePerGameFrm__Fif(int pathOBJNo, float GameFrame) {
 volatile SObj *obj=&D_01ECFBF0[pathOBJNo];
 volatile Path *pPath;
 int time,n;
 D_01ECFBFC[pathOBJNo]=0;
 D_01ECFC00[pathOBJNo]=0;
 D_01ECFC04[pathOBJNo]=0;
 D_01ECFC08[pathOBJNo]=0;
 D_01ECFC0C[pathOBJNo]=(int)(GameFrame*160.0f);
 time=D_01ECFC0C[pathOBJNo];
 pPath=(Path *)obj->p;
 if ((n=pPath->h->c4-1)>=2) { n=1; int off=16; do { if(time < *(int*)((char*)pPath->d+off+12)) break; ++obj->c1; ++n; off+=16; } while(n<pPath->h->c4-1); }
 if ((n=pPath->h->c0-1)>=2) { n=1; int x=16,y=20; do { if(pPath->b) { if(time < *(int*)((char*)pPath->b+x+16))break; } else if(time < *(int*)((char*)pPath->a+x+12))break; ++obj->c0; ++n; x+=16; y+=20; } while(n<pPath->h->c0-1); }
 if ((n=pPath->h->c8-1)>=2) { n=1; int off=8; do { if(time < *(int*)((char*)pPath->e+off+4))break; ++obj->c2; ++n; off+=8; } while(n<pPath->h->c8-1); }
 if ((n=pPath->h->cC-1)>=2) { n=1; int off=8; do { if(time < *(int*)((char*)pPath->f+off+4))break; ++obj->c3; ++n; off+=8; } while(n<pPath->h->cC-1); }
}
