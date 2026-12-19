extern int sceRead(int,int,void *); extern int srd_sw_lock(void); extern int srd_sw_unlock(void); extern int scePrintf(char *,int); extern char D_00485A00[];
int SRD_SceRead(int fd,int cmd,void *arg){ srd_sw_lock(); int r=sceRead(fd,cmd,arg); if(r<0) scePrintf(D_00485A00,r); srd_sw_unlock(); return r; }

typedef struct { void **vtable; } DTR_Obj;
extern int sceSifDmaStat(int);
void DTR_Stop(unsigned char *p) {
 p[1]=0;
 if (*(signed char *)(p+2)==1) {
   while (sceSifDmaStat(*(int *)(p+0x2c))>=0) {}
   DTR_Obj *a=*(DTR_Obj **)(p+4);
   ((void (*)(DTR_Obj *,int,void *))a->vtable[8])(a,0,p+0xc);
   *(int *)(p+0xc)=0;
   DTR_Obj *b=*(DTR_Obj **)(p+8);
   *(int *)(p+0x10)=0;
   ((void (*)(DTR_Obj *,int,void *))b->vtable[8])(b,1,p+0x14);
   *(int *)(p+0x14)=0;
   p[2]=0;
   *(int *)(p+0x18)=0;
   *(int *)(p+0x3c)+=*(int *)(p+0x10);
 }
}

extern int GetThreadId(void); extern int sceSifSetRpcQueue(void *,int); extern int sceSifRegisterRpc(void *,int,void *,void *,int,int,void *); extern int sceSifRpcLoop(void *); extern int dtx_rpc_func;
extern int D_0042D434, D_0042D438; extern char D_0042D8B8[],D_0042D900[];
int dtx_svr_proc(void) { char q1[0x20],q2[0x20]; sceSifSetRpcQueue(q1,GetThreadId()); sceSifSetRpcQueue(q2,GetThreadId()); sceSifRegisterRpc(D_0042D8B8,D_0042D434,&dtx_rpc_func,D_0042D900,0,0,q1); D_0042D438=1; sceSifRpcLoop(q1); return 0; }

extern int sceSifCallRpc(void *,int,int,void *,int,void *,int,int,int); extern int D_0042D890; extern int D_1BEE540; extern int D_1BEE640;
int dtx_create_rmt(int a,int b,int c,int d) { int *p=&D_1BEE540; p[0]=a;p[1]=b;p[2]=c;p[3]=d; sceSifCallRpc(&D_0042D890,2,0,p,0x10,&D_1BEE640,4,0,0); return D_1BEE640; }
