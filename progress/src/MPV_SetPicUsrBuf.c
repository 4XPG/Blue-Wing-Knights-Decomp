extern s32 D_0041A268[];
extern void MPS_Destroy(void*);
extern void MPSDEC_Finish(void);
extern void MPSGET_Finish(void);
void MPS_Finish(void) { s32 *base=(s32*)D_0041A268[0]; s32 n=base[3]; s32 *p=base+4; while(n>0){ if(*p!=1) MPS_Destroy(p); --n; p+=0x30; } MPSDEC_Finish(); MPSGET_Finish(); }
extern s32 MPVLIB_CheckHn(void);
extern s32 MPVERR_SetCode(s32,s32);
void MPV_GetLinkFlg(void *arg0,s32 *arg1,s32 *arg2) { if(MPVLIB_CheckHn()!=0){ MPVERR_SetCode(0,0xFF03020E); return; } *arg1=*(s32*)((char*)arg0+0x288); *arg2=*(s32*)((char*)arg0+0x28C); }
void MPV_SetUsrSj(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) { s32 *p=(s32*)(arg0+arg1*12+0x388); p[0]=arg2; p[1]=arg3; p[2]=arg4; }
void MPV_SetPicUsrBuf(void *arg0,s32 arg1,s32 arg2) { s32 *p=(s32*)((char*)arg0+0x3B8); p[0]=arg1; p[1]=arg2; p[2]=0; }
