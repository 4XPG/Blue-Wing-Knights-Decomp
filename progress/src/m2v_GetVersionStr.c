extern s32 MWSFSFX_GetSfxHn(s32); extern void SFX_GetALumiPrm(s32,s32*,s32*,s32*);
void mwPlyFxGetLumiPrm(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3){ s32 sp0,sp4,sp8; SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0),&sp0,&sp4,&sp8); *arg1=sp0; *arg3=((sp8^1)!=0)?0:sp8; *arg2=sp4; }
extern char D_0047EBA8[]; char *m2v_GetVersionStr(void){ return D_0047EBA8; }
void sfmpv_GetDtime(void *arg0,s32 *arg2,s32 *arg3){ s32 *p=(s32*)((char*)arg0+0xA48); *arg3=p[0xAC/4]; *arg2=p[0xA8/4]; }
typedef struct __attribute__((packed)) { unsigned long long x[5]; } Packed40;
void sfmpv_SetSkipTtu(void *arg0){ char *src=(char*)arg0+0xD54; char *dst=(char*)arg0+0xD7C; if (*(s32*)(src+0x20) < *(s32*)((char*)arg0+0xDC4)) *(Packed40*)dst=*(Packed40*)src; }
