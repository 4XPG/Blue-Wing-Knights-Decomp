extern int ADXSTM_GetStat(int);
extern int LSC_GetStat(int);
void ADXT_ExecRdErrChk(void *p) {
 int x=*(int*)((char*)p+8);
 if (!x) goto second;
 if (ADXSTM_GetStat(x)!=4) goto second;
 *(short*)((char*)p+0x60)=-1; *(signed char*)((char*)p+1)=6;
second:
 x=*(int*)((char*)p+0x94);
 if (!x) return;
 if (LSC_GetStat(x)!=3) return;
 *(signed char*)((char*)p+1)=6; *(short*)((char*)p+0x60)=-1;
}
extern int ADXT_GetStat(void *);
extern void ADXSJD_TermSupply(void *);
extern int D_00484990[8];
void ADXT_ExecRdCompChk(void *p) {
 int x=*(int*)((char*)p+8); if (!x) return;
 if (!ADXT_GetStat(p)) return;
 int n=*(signed char*)((char*)p+2);
 if ((unsigned)n>=5) return;
 switch(n) {
 case 0: case 1:
   if (ADXSTM_GetStat(*(int*)((char*)p+8))!=3) return;
   ADXSJD_TermSupply(*(void**)((char*)p+4)); return;
 case 2: ADXSJD_TermSupply(*(void**)((char*)p+4)); return;
 default: return;
 }
}
int ADXPD_EntrySte(void *p,int a,int b,int c,int d) {
 if (*(int*)((char*)p+0xc)) return 0;
 *(int*)((char*)p+0x24)=d;
 *(int*)((char*)p+0x18)=a;
 *(int*)((char*)p+0x1c)=b;
 *(int*)((char*)p+0x14)=2;
 *(int*)((char*)p+0x20)=c;
 return 1;
}
extern void *memset(void *,int,unsigned int);
void ADXPD_Stop(void *p) { *(int*)((char*)p+0xc)=0; memset((char*)p+0x28,0,8); return; }
