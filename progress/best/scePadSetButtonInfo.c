extern s32 MWSFSFX_GetSfxHn(s32);
extern void SFX_GetALumiPrm(s32,s32*,s32*,s32*);
void mwPlyFxGetLumiPrm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) { s32 sp0, sp4, sp8; SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0), &sp0, &sp4, &sp8); *arg1=sp0; *arg3=((sp8^1)!=0)?0:sp8; *arg2=sp4; }
extern s32 scePadGetButtonMask(s32);
extern unsigned char D_779290[];
s32 scePadInfoPressMode(s32 port, s32 slot) { s32 *p=(s32 *)(D_779290 + port*0x70 + slot*0x1c); if (p[4] == 0) return 0; return scePadGetButtonMask(port) == 0x3ffff; }
extern s32 scePadSetReqState(s32,s32,s32);
extern s32 sceSifCallRpc(void *,s32,s32,void *,s32,void *,s32,s32,s32);
extern unsigned char D_779240[];
extern unsigned char D_779480[];
s32 scePadSetButtonInfo(s32 port,s32 button,s32 mask) { s32 result; *(s32 *)(D_779480+0xC)=mask; *(s32 *)(D_779480-0x6B80)=10; *(s32 *)(D_779480+4)=port; *(s32 *)(D_779480+8)=button; if (sceSifCallRpc(D_779240,1,0,D_779480,0x80,D_779480,0x80,0,0)>=0) { result=*(s32 *)(D_779480+0x10); if (*(s32 *)(D_779480+0x10)==1) scePadSetReqState(port,button,2); return result; } return 0; }
extern void *scePadGetDmaStr(s32,s32);
s64 scePadGetButtonMask(s32 port,s32 slot) { s64 result=0; s32 *p=(s32 *)(D_779290+port*0x70+slot*0x1c); if (p[4]!=0) { unsigned char *q=(unsigned char *)scePadGetDmaStr(port,port); if (q[0x72]==1) { if (q[0x64]>=2 && q[0x66]>=2) result=(s32)(q[0x79]+((s32)q[0x7C]<<24)+((s32)q[0x7B]<<16)+((s32)q[0x7A]<<8)); } } return result; }
