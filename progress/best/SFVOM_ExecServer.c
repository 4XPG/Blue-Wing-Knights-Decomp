int SFSET_GetCond(int,int); int sfvom_ChkTermFlg(int); int sfvom_OutputServer(int); int sfvom_ChkPrepFlg(int);
int SFVOM_ExecServer(int p) { int r=SFSET_GetCond(p,5); if(!r) return r; sfvom_ChkTermFlg(p); sfvom_OutputServer(p); sfvom_ChkPrepFlg(p); return r; }
