extern s32 D_0041BC00;
extern s32 D_0041BC04;
void SFDEB_InitTst(s32 a, s32 b) { D_0041BC04=a; D_0041BC00=b; }

typedef struct { unsigned char pad[0x10]; s32 count; unsigned char pad14[4]; s32 hist[100]; } Sftst;
s32 sftst_CalcMovAve(Sftst *p) { s32 n=p->count; s32 sum=0; if(n>0){ s32 *q=p->hist; s32 i=n; do { sum += *q++; --i; } while(i!=0); } return sum/n; }
void sftst_ModifyHist(Sftst *p, s32 x) { s32 i=0; if(p->count>0){ s32 *q=p->hist; do { ++i; *q++ -= x; } while(i<p->count); } p->hist[100]=sftst_CalcMovAve(p); }
s32 sftst_UpdateMovAve(Sftst *p, s32 x) { s32 n=p->count; s32 old=p->pad14[0]; /* unused */ return 0; }
