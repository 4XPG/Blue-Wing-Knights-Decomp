extern char D_779290[]; extern void SyncDCache(void*,void*);
void *scePadGetDmaStr(s32 arg0,s32 arg1){ s32 index=arg1*0x1c+arg0*0x70; char *base=&D_779290[0]; void *p=*(void**)(base+index); SyncDCache(p,(char*)p+0x100); s32 a=*(s32*)((char*)p+0x58); s32 b=*(s32*)((char*)p+0xd8); return (char*)p+((a<b)<<7); }
extern char D_779240[0x80]; extern char D_779290[]; extern volatile struct { s32 cmd; s32 port; s32 slot; s32 result; s32 pad; char rest[0x6c]; } D_779480;
extern s32 sceSifCallRpc(void*,s32,s32,void*,s32,void*,s32,s32,s32);
s32 scePadPortClose(s32 arg0,s32 arg1){ s32 *active=(s32*)(D_779290+arg0*0x70+arg1*0x1c+0x10); if(*active==0)return 0; D_779480.cmd=14; D_779480.port=arg0; D_779480.slot=arg1; D_779480.pad=1; if(sceSifCallRpc(D_779240,1,0,(void*)&D_779480,0x80,(void*)&D_779480,0x80,0,0)>=0){*active=0;return D_779480.result;} return 0; }
extern volatile s32 D_00417170;
s32 scePadEnd(void){ D_779480.cmd=15; if(sceSifCallRpc(D_779240,1,0,(void*)&D_779480,0x80,(void*)&D_779480,0x80,0,0)<0)return 0; s32 result=D_779480.result; if(result==1)D_00417170=0; return result; }
