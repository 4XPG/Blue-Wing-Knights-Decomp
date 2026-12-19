struct SFADXT_WORK { char pad[0x3C]; void (*fn)(void *, s32, s32, s32 *); };
extern s32 sfadxt_RingGetRead(void *, s32 *, s32 *); extern s32 sfadxt_RingAddRead(void *, s32);
void sfadxt_SupplyData(void *arg0, s32 *arg1) { s32 sp0,sp4,sp8; struct SFADXT_WORK *p=*(struct SFADXT_WORK **)((char*)arg0+0x1B74); *arg1=0; if(sfadxt_RingGetRead(arg0,&sp0,&sp4)) return; *arg1=sp4; p->fn(arg0,sp0,sp4,&sp8); sfadxt_RingAddRead(arg0,sp8); }
extern void *scePadGetDmaStr(void); extern s32 _send_to_iop(s32,s32,void *);
extern unsigned char D_00779290[];
s32 scePadSetActDirect(s32 port,s32 button,unsigned char *act) { s32 result=0; void *dma=scePadGetDmaStr(); if(*((unsigned char*)dma+0x72)==1) { volatile s32 bsize=0x1C, psize=0x70; s32 offset=button*bsize+port*psize; unsigned char *entry=*(unsigned char**)(D_00779290+offset+4); s32 i; for(i=0;i<6;i++) entry[0xC+i]=act[i]; *(s32*)(entry+4)=1; *(s32*)(entry+8)=6; result=1; if(_send_to_iop(port,button,entry)!=1) result=0; } return result; }
extern s32 sceSifCallRpc(void *,s32,s32,void *,s32,void *,s32,s32,s32); extern s32 scePadSetReqState(s32,s32,s32);
s32 scePadSetMainMode(s32 arg0,s32 arg1,s32 arg2,s32 arg3) { volatile s32 *p=(volatile s32*)0x779480; p[3]=arg2; p[4]=arg3; *(volatile s32*)((char*)p-0x6B80)=6; p[1]=arg0; p[2]=arg1; if(sceSifCallRpc((void*)0x779240,1,0,(void*)p,0x80,(void*)p,0x80,0,0)>=0) { s32 v=p[5]; if(v==1) scePadSetReqState(arg0,arg1,2); return v; } return 0; }
extern int strcpy(char *, const char *); extern const char *D_00417198[4]; extern unsigned char D_0047E8A8;
int scePadReqIntToStr(u32 a,char *dst) { if(a<4) return strcpy(dst,D_00417198[a]); *dst=D_0047E8A8; }
