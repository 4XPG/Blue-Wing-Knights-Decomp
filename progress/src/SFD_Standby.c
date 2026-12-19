extern s32 SFLIB_CheckHn(void); extern s32 SFLIB_SetErr(s32,s32); extern s32 SFPL2_Standby(s32); s32 SFD_Standby(s32 a){if(SFLIB_CheckHn())return SFLIB_SetErr(0,0xFF000143);return SFPL2_Standby(a);}
