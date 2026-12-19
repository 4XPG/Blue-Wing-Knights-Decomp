/* identical to MWADX_DestroyCoreHn (matched), with its names changed by decompdecomp */
extern int ADXSTM_StopNw(void); extern int ADXSTM_ReleaseFileNw(int);
int MWSTM_ReqStop(int h) { ADXSTM_StopNw(); return ADXSTM_ReleaseFileNw(h); }
extern int ADXT_SetSvrFreq(int); extern int ADXT_StartSj(int,int);
int MWADX_StartSj(int h,int sj) { ADXT_SetSvrFreq(20); return ADXT_StartSj(h,sj); }
extern int ADXT_GetStat(void); extern int D_0047ED60[];
int MWADX_GetStat(void) { int s=ADXT_GetStat(); switch(s) { case 0:return 0; case 1:return 1; case 2:return 2; case 3:return 3; case 4:return 4; case 5:return 4; case 6:return 4; default:return 4; } }
int MWADX_CalcWorkSize(int *a,int *b,int *c) { int z=0x800; *a=0x249E4; *b=0x6D60; *c=z; return *a+*b+z; }
