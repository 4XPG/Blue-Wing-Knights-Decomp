extern s32 SFMPVP_IsSceMpegUsed(void); s32 SFMPVP_IsPscEnough(void *arg0){if(!SFMPVP_IsSceMpegUsed())return 1;s32*p=(s32*)((char*)*(void**)((char*)arg0+0x1B30)+0x998);if(p[8]==1)return 1;return (u32)(p[3] < 3) < 1u;}
extern s32 SFLIB_CheckHn(void); extern s32 SFLIB_SetErr(s32,s32,s32); extern s32 SFPL2_Pause(void*,s32,s32);
void SFD_Pause(void*arg0,s32 arg1){if(SFLIB_CheckHn()){SFLIB_SetErr(0,0xFF000142,1);return;}s32 old=*(s32*)((char*)arg0+0x50);s32 d=2;if(arg1==0){if(old==0)return;d=0;}else if(old==0)d=1;*(s32*)((char*)arg0+0x50)=arg1;SFPL2_Pause(arg0,d,0);*(s32*)((char*)arg0+0x44)=1;}
extern s32 sfpl2_PauseExec(void*,s32,s32);
s32 SFPL2_Pause(void*arg0,s32 mode,s32 unused){s32 result=0;s32 *p=(s32*)arg0;s32 x;if(mode==1){x=p[0x54/4]+1;p[0x54/4]=x;if(x!=mode)return result;}else if(mode==0){x=p[0x54/4]-1;p[0x54/4]=x;if(x!=0)return result;mode=0;}else if(mode==2){if(p[0x48/4]!=4)return result;}else return result;return sfpl2_PauseExec(arg0,0,mode);}
extern s32 SFTIM_Pause(void); extern s32 sfpl2_TrPause(void*,s32);
s32 sfpl2_PauseExec(void*arg0,s32 arg1){s32 result=0;if((u32)(*(s32*)((char*)arg0+0x4C)-3)<2){SFTIM_Pause();return sfpl2_TrPause(arg0,arg1);}return result;}
