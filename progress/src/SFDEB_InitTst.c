extern s32 D_0041BC00[3];
extern s32 D_0041BC04[3];
void SFDEB_InitTst(s32 a, s32 b) { D_0041BC04[0]=a; D_0041BC00[0]=b; }
typedef struct { unsigned char pad[0x10]; s32 count; s32 idx; s32 hist[99]; s32 avg1; s32 avg2; } Sftst;
extern s32 sftst_CalcMovAve(Sftst *);
void sftst_UpdateMovAve(Sftst *p, s32 x) { s32 *idxp; s32 count; s32 idx; s32 rem; s32 avg; idxp=&p->idx; count=p->count; idx=*idxp; rem=idx%count; p->hist[rem]=x; *idxp=idx+1; avg=sftst_CalcMovAve(p); p->avg2=avg; p->avg1=avg; }
