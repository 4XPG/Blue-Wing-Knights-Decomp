extern int ADXT_GetStat(void *); extern int ADXSTM_GetStat(int); extern void ADXSJD_TermSupply(void *); extern int D_00484990[8];
void ADXT_ExecRdCompChk(void *p) {
 int x=*(int*)((char*)p+8); if (!x) return;
 if (ADXT_GetStat(p)==0) return;
 int n=*(signed char*)((char*)p+2);
 if ((unsigned)n>=5) return;
 switch (n) { case 0: case 1: if (ADXSTM_GetStat(*(int*)((char*)p+8))==3) { ADXSJD_TermSupply(*(void**)((char*)p+4)); return; } return; case 2: ADXSJD_TermSupply(*(void**)((char*)p+4)); return; default:return; }
}
int ADXPD_EntrySte(void *p,int a,int b,int c,int d) { if (*(int*)((char*)p+0xc)) return 0; *(int*)((char*)p+0x24)=d; *(int*)((char*)p+0x18)=a; *(int*)((char*)p+0x1c)=b; *(int*)((char*)p+0x14)=2; *(int*)((char*)p+0x20)=c; return 1; }
extern int D_0042C7D8[4]; void adxpd_error(void) { D_0042C7D8[0]=1; }
extern int D_0042C7E0[4]; extern void ADXPD_ExecHndl(void *);
void ADXPD_ExecServer(void) { int i; char *p=(char*)D_0042C7E0; for(i=15;i>=0;i--,p+=0x3c) if (*(int*)p==1) ADXPD_ExecHndl(p); }
