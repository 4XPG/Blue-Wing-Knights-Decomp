extern char D_0041D7E8[16], D_0041D7EC[16], D_0041D7F0[0x100]; extern char *strncpy(char*,const char*,unsigned int); extern char *strncat(char*,const char*,unsigned int); extern int SVM_CallErr(char*);
typedef int (*ErrCb)(int,char*);
int ADXERR_CallErrFunc2(const char*a,const char*b) { ErrCb f; strncpy(D_0041D7F0,a,255); strncat(D_0041D7F0,b,255); f=*(ErrCb*)D_0041D7E8; if(f) f(*(int*)D_0041D7EC,D_0041D7F0); return SVM_CallErr(D_0041D7F0); }
int ADXERR_CallErrFunc1(const char*a) { ErrCb f; strncpy(D_0041D7F0,a,255); f=*(ErrCb*)D_0041D7E8; if(f) f(*(int*)D_0041D7EC,D_0041D7F0); return SVM_CallErr(D_0041D7F0); }
