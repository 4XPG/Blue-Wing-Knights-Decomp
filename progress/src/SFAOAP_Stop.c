s32 SFSET_GetCond(s32, s32);
s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);
s32 SFLIB_SetErr(s32);
void SFAOAP_Start(s32 arg0) { if (SFSET_GetCond(arg0, 6)) SFTRN_CallTrtTrif(arg0,3,6,0,0); }
void SFAOAP_Stop(s32 arg0) { if (SFSET_GetCond(arg0, 6)) SFTRN_CallTrtTrif(arg0,3,7,0,0); }
void SFAOAP_Pause(s32 arg0, s32 arg1) { if (SFSET_GetCond(arg0, 6)) SFTRN_CallTrtTrif(arg0,3,8,arg1,0); }
s32 SFAOAP_GetWrite(void) { return SFLIB_SetErr(0xFF000A01); }
