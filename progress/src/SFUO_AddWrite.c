/* identical to SFUO_GetWrite (matched), with its names changed by decompdecomp */
void sfuo_SetUoch(void*,int,int,int,int);
void sfuo_InitUoch(void *p) { sfuo_SetUoch(p,0,0,0,0); }
int SFLIB_SetErr(int, int);
int SFUO_AddWrite(int arg0) { return SFLIB_SetErr(arg0, 0xFF000601); }
int SFSET_GetCond(int);
int sfvom_ChkTermFlg(int);
int sfvom_OutputServer(int);
int sfvom_ChkPrepFlg(int);
int SFVOM_ExecServer(int arg0) { int temp; if (SFSET_GetCond(5)) { sfvom_ChkTermFlg(arg0); temp=sfvom_OutputServer(arg0); sfvom_ChkPrepFlg(arg0); return temp; } return 0; }
