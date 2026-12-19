/* identical to MWSFD_GetFlowLimit (matched), with its names changed by decompdecomp */
extern int MWSTM_SetRdSct(int);
int MWSFD_SetRdSct(void *arg0) { return MWSTM_SetRdSct(*(int *)((char *)arg0 + 0x44)); }
extern int MWSTM_SetFlowLimit(int);
extern int MWSFLSC_SetFlowLimit(void *, int);
int MWSFD_SetFlowLimit(void *arg0, int arg1) { MWSTM_SetFlowLimit(*(int *)((char *)arg0 + 0x44)); return MWSFLSC_SetFlowLimit(arg0, arg1); }
extern int SFD_SetCond(int, int, int);
int MWSFD_AdjustGetFrmTiming(void *arg0, int arg1) { return SFD_SetCond(*(int *)((char *)arg0 + 0x40), 0x2c, arg1); }
extern int MWSFD_IsEnableHndl(void);
extern int MWSFD_SetCond(int, int, int);
extern int MWSFSVM_Error(void *, int);
extern int D_0047FC00;
int mwPlySetLimitTime(int arg0, int arg1) { if (!MWSFD_IsEnableHndl()) return MWSFSVM_Error(&D_0047FC00, 0x36); return MWSFD_SetCond(arg0, 0x36, arg1 * 1000); }
