extern int strlen(const char *); extern int strncmp(const char *,const char *,unsigned int);
extern char D_1BEE1CC[16];
void toUpperStr(unsigned char *p) { int n,i; unsigned char c; n=strlen((char*)p)+1; for(i=0;i<n;i++){ c=p[i]; if((unsigned)(c-0x61)<0x1a) p[i]=c-0x20; } }
int getDevice(char *s) { int n,i; n=strlen(s); i=0; do { i++; if(!strncmp(s,D_1BEE1CC+16*i,n)) return *(int*)(D_1BEE1CC+16*i-4); } while(i<32); return 0; }
extern void *addDevice(int); extern int cvFsCallUsrErrFn(void *,int,int); extern int D_0042CBA0[4]; extern char D_00484A10[8],D_00484A38[8],D_00484A60[8];
extern int cvFsError(void *,int);
void cvFsAddDev(int a,int b) { void *d; int (*f)(void*,int); if(!a){cvFsError(D_00484A10,b);return;} if(!b){cvFsError(D_00484A38,b);return;} d=addDevice(b); if(d){ f=*(int (**)(void*,int))((char*)d+4); if(f) f((void*)cvFsCallUsrErrFn,0); return;} cvFsError(D_00484A60,0); }
