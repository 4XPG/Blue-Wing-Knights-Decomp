extern "C" void *memset(void *, int, unsigned int);
extern "C" int vsprintf(char *, const char *, void *);
extern "C" void mwl_callErrCb(void *);
extern char D_1BE7320[0x100];
void MWSFSVM_Error(const char *fmt, long long a1, long long a2, long long a3, long long a4, long long a5, long long a6, long long a7, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7) {
 long long args[7]; float fs[8];
 args[0]=a1; args[1]=a2; args[2]=a3; args[3]=a4; args[4]=a5; args[5]=a6; args[6]=a7;
 fs[0]=f0;fs[1]=f1;fs[2]=f2;fs[3]=f3;fs[4]=f4;fs[5]=f5;fs[6]=f6;fs[7]=f7;
 memset(D_1BE7320,0,0x100);
 vsprintf(D_1BE7320,fmt,&args[0]);
 mwl_callErrCb(D_1BE7320);
}
