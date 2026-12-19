/* identical to SFADXT_SetOutPan (matched), with its names changed by decompdecomp */
extern int ADXT_InsertSilence(int);
int sfadxt_InsertSilence(void *arg0) { return ADXT_InsertSilence(**(int **)((char *)arg0 + 0x1B74)); }
extern int litodp(int); extern int log(int); extern float dptofp(int); extern int ADXT_SetTranspose(int,float,int);
void SFADXT_SetSpeed(int arg0, int arg1) { float a=dptofp(litodp(arg1)); float f=(a-6.907755f)*1731.234f; int whole=(int)f; int hundred=(int)(f*0.01f); ADXT_SetTranspose(**(int **)(arg0+0x1B74), f, 0x40DD0C54 - hundred*100); }
void SFD_SetAdxtPara(int *a) { volatile int *d=(volatile int *)0x01BE7430; d[0]=a[0]; d[2]=(a[2]+31)&~31; d[1]=a[1]; d[3]=a[3]; d[6]=(a[6]+31)&~31; d[4]=a[4]; d[5]=a[5]; }
extern int ADXT_Init(void); extern int SFA_Init(void); extern int UTY_MemsetDword(int *,int,int);
int SFADXT_Init(void) { ADXT_Init(); SFA_Init(); UTY_MemsetDword((int *)0x01BE7430,0,7); return 0; }
