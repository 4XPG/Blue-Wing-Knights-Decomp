extern char D_0041D8F4[16], D_0041D8F8[0x440], D_0041DD38[0x400], D_0041E138[16], D_0041E140[0x100], D_0041E240[0x40], D_0041E260[16], D_0041E264[16], D_0041E268[16], D_0041E26C[16];
extern void ADXF_CloseAll(void); extern void *memset(void *, int, unsigned int);
void ADXF_Finish(void) { int n=*(int*)D_0041D8F4-1; *(int*)D_0041D8F4=n; if(n) return; ADXF_CloseAll(); *(int*)D_0041E268=0; *(int*)D_0041E26C=-1; *(int*)D_0041E264=0; *(int*)D_0041E138=0; *(int*)D_0041E260=0; memset(D_0041E240,0,0x20); memset(D_0041E140,0xff,0x100); memset(D_0041DD38,0,0x400); memset(D_0041D8F8,0,0x440); }
extern int ADXERR_ItoA(int, void *, int);
extern unsigned int strlen(const char *); extern char *strncat(char *, const char *, unsigned int);
extern char D_00482968[];
int ADXERR_ItoA2(int value, void *arg1, char *buf, int size) { ADXERR_ItoA(value, buf, size); strncat(buf,D_00482968,size-strlen(buf)-1); return ADXERR_ItoA((int)arg1, buf+strlen(buf), 4-strlen(buf)); }
extern char D_0041D7E8[8], D_0041D7EC[8], D_0041D7F0[0x100]; extern char *strncpy(char*,const char*,unsigned int); extern char *strncat(char*,const char*,unsigned int); extern void SVM_CallErr(char*);
void ADXERR_CallErrFunc2(const char *a,const char*b) { strncpy(D_0041D7F0,a,255); strncat(D_0041D7F0,b,255); void (*f)(int,char*)=*(void(**)(int,char*))D_0041D7E8; if(f) f(*(int*)D_0041D7EC,D_0041D7F0); SVM_CallErr(D_0041D7F0); }
void ADXERR_CallErrFunc1(const char*a) { strncpy(D_0041D7F0,a,255); void (*f)(int,char*)=*(void(**)(int,char*))D_0041D7E8; if(f) f(*(int*)D_0041D7EC,D_0041D7F0); SVM_CallErr(D_0041D7F0); }
