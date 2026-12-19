void sfuo_SetUoch(void*,int,int,int,int);
void sfuo_InitUoch(void *p) { sfuo_SetUoch(p,0,0,0,0); }
void sfuo_SetUoch(void *p, int a, int b, int c, int d) { *(int*)((char*)p+12)=d; *(int*)p=a; *(int*)((char*)p+4)=b; *(int*)((char*)p+8)=c; }
int SFSET_GetCond(int,int);
int sfvom_ChkTermFlg(int);
int sfvom_OutputServer(int);
int sfvom_ChkPrepFlg(int);
int SFVOM_ExecServer(int p) { int r=SFSET_GetCond(p,5); if(r) { sfvom_ChkTermFlg(p); sfvom_OutputServer(p); r=sfvom_ChkPrepFlg(p); } return r; }
void SFBUF_SetUoch(int,int,int,int);
void sfuo_InitInf(int a, int *b, int c) { int i; *b=0; for(i=0;i<3;i++) { int *p=b+1+i*4; sfuo_InitUoch(p); SFBUF_SetUoch(a,c,i,(int)p); } }
