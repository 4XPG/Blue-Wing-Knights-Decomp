extern int ADXT_SetSvrFreq(int,int); extern int ADXT_StartSj(int,int);
int MWADX_StartSj(int h,int sj) { ADXT_SetSvrFreq(h,20); return ADXT_StartSj(h,sj); }
