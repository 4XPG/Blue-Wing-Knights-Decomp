extern s32 D_1BF0780,D_1BF0880; extern s32 DTX_CallUrpc(s32,s32*,s32,s32*,s32);
void SJRMT_GetChunk(s32 a,s32 b,s32 c,s32*out){s32 *i=&D_1BF0780,*r=&D_1BF0880;i[0]=a;i[1]=b;i[2]=c;DTX_CallUrpc(0x26,i,3,r,2);s32 x=r[0];s32 y=r[1];out[0]=x;out[1]=y;}
extern s32 SJCRS_Lock(void), SJCRS_Unlock(void);
int sjx_rcvcbf_iop(s32 unused, s32 *p){s32 n;if(!p){for(;;){}}n=*p;SJCRS_Lock();if(n>0){do{if(*((s8*)p+0x10)==0){void*q=*(void**)((char*)p+0x14);void*t=*(void**)((char*)q+4);void**v=*(void***)t;((void(*)(void*,s32,void*))(*(void**)((char*)v+0x20)))(t,1,(char*)p+0x18);}--n;p=(s32*)((char*)p+0x10);}while(n!=0);}return SJCRS_Unlock();}
extern s32 DTX_Destroy(s32),DTX_Finish(void),sceSifFreeIopHeap(s32);
void SJX_Finish(void){volatile s32 *ref=(volatile s32*)0x0043B504; s32 n=*ref-1;*ref=n;if(!n){volatile s32 *p=(volatile s32*)0x0043B798;DTX_Destroy(*p);*p=0;p=(volatile s32*)0x0043B50C;s32 x=*p;if(x){sceSifFreeIopHeap(x);*p=0;}DTX_Finish();}}
