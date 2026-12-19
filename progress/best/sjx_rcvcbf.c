extern s32 SJCRS_Lock(void),SJCRS_Unlock(void);
int sjx_rcvcbf(s32 unused, s32 *p){s32 n; if(!p){for(;;){}} SJCRS_Lock(); n=*p; if(n>0){ s32 *q=p; do { if(*((s8*)q+0x10)==0){void *x=*(void**)((char*)q+0x14);void *y=*(void**)((char*)x+4);void **v=*(void***)y;((void(*)(void*,s32,void*))(*(void**)((char*)v+0x20)))(y,*((s8*)q+0x11),(char*)q+0x18);} --n; q=(s32*)((char*)q+0x10); }while(n!=0); } return SJCRS_Unlock();}
extern int DTX_CallUrpc(s32,s32*,s32,s32,s32,s32);
void SJX_Destroy(void *arg0){ s32 value=*(s32*)((char*)arg0+0x10); DTX_CallUrpc(1,(s32*)((char*)__builtin_frame_address(0)-0x20),1,0,0,value); *(s8*)arg0=0; }
