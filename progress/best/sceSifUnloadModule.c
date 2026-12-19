extern s32 MWSFSFX_GetSfxHn(s32); extern void SFX_GetALumiPrm(s32,s32*,s32*,s32*);
void mwPlyFxGetLumiPrm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3){ s32 sp0, sp4, sp8; SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0), &sp0, &sp4, &sp8); *arg1=sp0; *arg3=((sp8^1)!=0)?0:sp8; *arg2=sp4; }
extern s32 _lf_bind(void); extern s32 _lf_version(void); extern s32 sceSifCallRpc(void*,s32,s32,void*,s32,void*,s32,s32,s32); extern s32 strncpy(char*,const char*,s32); extern s32 D_776748; extern s32 D_776940;
s32 sceSifSearchModuleByName(const char *arg0){ s32 status; s32 *buf; if(_lf_bind()<0) return 0xFFFF0000; if(_lf_version()!=0) return 0xFFFEFFFC; strncpy((char*)&D_776748,arg0,0xFC); buf=(s32*)((char*)&D_776748-8); ((char*)buf)[0x103]=0; status=sceSifCallRpc(&D_776940,9,0,buf,0x200,buf,4,0,0); if(status>=0) return buf[0]; return 0xFFFEFFFF; }
extern s32 _lf_bind(void); extern s32 _lf_version(void); extern s32 sceSifCallRpc(void*,s32,s32,void*,s32,void*,s32,s32,s32); extern s32 D_776940; extern s32 D_776740;
s32 sceSifUnloadModule(s32 arg0){ s32 status; if(_lf_bind()<0)return 0xFFFF0000; if(_lf_version()!=0)return 0xFFFEFFFC; D_776740=arg0; status=sceSifCallRpc(&D_776940,8,0,&D_776740,4,&D_776740,4,0,0); if(status>=0)return D_776740; return 0xFFFEFFFF; }
extern s32 D_00415B60; extern s32 D_776968; extern void *memset(void*,s32,unsigned int);
s32 sceSifLoadFileReset(void){ D_00415B60=-1; memset(&D_776968,0,4); return 0; }
