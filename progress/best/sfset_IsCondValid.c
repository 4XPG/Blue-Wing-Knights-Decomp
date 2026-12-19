extern s32 MWSFSFX_GetSfxHn(s32); extern void SFX_GetALumiPrm(s32,s32*,s32*,s32*); void mwPlyFxGetLumiPrm(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3){ s32 sp0,sp4,sp8; SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0),&sp0,&sp4,&sp8); *arg1=sp0; *arg3=((sp8^1)!=0)?0:sp8; *arg2=sp4; }

extern s32 D_0041BBB4[]; extern void SFSET_SetCond(s32,s32,s32); void sfset_SetCondAll(s32 arg0,s32 arg1){ s32 i=7; s32 *p=D_0041BBB4; do { s32 h=*p++; if(h) SFSET_SetCond(h,arg0,arg1); i--; } while(i>=0); }

extern s32 SFTRN_IsSetup(s32,s32); s32 sfset_IsCondValid(s32 arg0,s32 arg1,s32 arg2){ s32 result; if(arg1==6 && arg2==1){ result=SFTRN_IsSetup(arg0,3); if(result==0) return 0; } if(arg1==5){ if(arg2!=1) return 1; result=SFTRN_IsSetup(arg0,2); return result!=0; } return 1; }

extern s32 SFLIB_CheckHn(void); extern s32 SFLIB_SetErr(s32,s32); extern s32 SFSET_GetCond(s32,s32); extern s32 D_0041B9B0[]; s32 SFD_GetCond(s32 arg0,s32 arg1,s32 *arg2){ s32 v; if(arg0==0){ *arg2=D_0041B9B0[arg1]; return 0; } if(SFLIB_CheckHn()!=0) return SFLIB_SetErr(0,0xFF000113); v=SFSET_GetCond(arg0,arg1); *arg2=v; return 0; }
