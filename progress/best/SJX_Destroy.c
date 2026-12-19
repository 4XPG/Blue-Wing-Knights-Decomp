extern int memcmp(const void *, const void *, unsigned int); extern unsigned char D_00415A8C[16]; extern unsigned char D_00415B50[16]; extern unsigned char D_007764E8[16];
int _fs_version(void) { int r=0; if(memcmp(D_007764E8,D_00415A8C,4)!=0){if(memcmp(D_007764E8,*(void**)D_00415B50,4)!=0)r=memcmp(D_00415A8C,*(void**)D_00415B50,4)!=0;}return r;}
extern s32 D_0043B4FC[4]; extern s32 D_0043B4F8[4]; extern void DTX_Init(void);
void SJRMT_Init(void){s32 n=D_0043B4FC[0]+1;if(D_0043B4FC[0]==0){(void)D_0043B4F8[0];DTX_Init();n=D_0043B4FC[0]+1;}D_0043B4FC[0]=n;}
extern s32 SJCRS_Lock(void),SJCRS_Unlock(void);
int sjx_rcvcbf(s32 unused, s32 *p){s32 n;if(!p){for(;;){}} n=*p;SJCRS_Lock();if(n>0){do{if(*((s8*)p+0x10)==0){void*q=*(void**)((char*)p+0x14);void*t=*(void**)((char*)q+4);void**v=*(void***)t;((void(*)(void*,s32,void*))(*(void**)((char*)v+0x20)))(t,*(s8*)((char*)p+0x11),(char*)p+0x18);}--n;p=(s32*)((char*)p+0x10);}while(n!=0);}return SJCRS_Unlock();}
extern int DTX_CallUrpc(s32,s32*,s32,s32,s32,s32);
void SJX_Destroy(void *arg0){s32 value=*(s32*)((char*)arg0+0x10); DTX_CallUrpc(1,&value,1,0,0,value); *(s8*)arg0=0;}
